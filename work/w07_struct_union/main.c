#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int id;
    char name[100];
    int score;
} Student;

int optionSelect();
int generateStudentId();

Student addStudentController();
void addStudentService(Student student);

int deleteStudentController();
int deleteStudentService(int id);


int saveStudentToFile(Student student);
int isStudentExists(Student* students, int studentSize, int id);
void loadStudentFromFile(int id);
int findStudentController();
Student* findStudentService(int id);
void initStudentFile();
Student* loadAllStudentFromFile(int* studentSize);
void saveAllStudentToFile(Student* students, int studentSize);
Student updateStudentController();
int updateStudentService(Student student);
void printAllStudentService();
void funcRouter(int option);








int main(void){
    initStudentFile();

    while(1){
        int option = optionSelect();
        if(option == 6){
            break;
        }
        funcRouter(option);
    }
    return 0;
}


int optionSelect(){
    // 1. 添加学生
    // 2. 查找学生
    // 3. 修改学生
    // 4. 删除学生
    // 5. 打印所有学生
    // 6. 退出
    printf("请输入选项: ");
    printf("1. 添加学生\n");
    printf("2. 查找学生\n");
    printf("3. 修改学生\n");
    printf("4. 删除学生\n");
    printf("5. 打印所有学生\n");
    printf("6. 退出\n");
    int option;
    while(1){
        if(scanf("%d", &option) == 1){
            if(option >= 1 && option <= 6){
                break;
            }
            else {
                printf("输入的选项不合法，请重新输入\n");
            }
        }else {
            printf("输入的选项不合法，请重新输入\n");
            // 清空输入缓冲区中的无效字符
            char ch;
            while((ch = getchar()) != '\n' && ch != EOF);
        }
    }    
    return option;
}


void funcRouter(int option){
    
    switch(option){
        case 1: {  // 添加大括号创建新作用域
            Student student = addStudentController();
            addStudentService(student);
            break;
        }
        case 2: {
            int id = findStudentController();
            Student* student = findStudentService(id);
            if(student != NULL){
                printf("学生信息: %d, %s, %d\n", student->id, student->name, student->score);
            }else {
                printf("学生不存在\n");
            }
            free(student);
            student = NULL;
            break;
        }
        case 3: {
            Student student = updateStudentController();
            int result = updateStudentService(student);
            if(result == 0){
                printf("学生信息更新成功\n");
            }else{
                printf("学生信息更新失败\n");
            }
            break;
        }
        case 4: {
            int id = deleteStudentController();
            int result = deleteStudentService(id);
            if(result == 0){
                printf("学生信息删除成功\n");
            }else{
                printf("学生信息删除失败\n");
            }
            break;
        }
        case 5: {
            printAllStudentService();
            break;
        }
        case 6: {
            printf("程序退出\n");
            break;
        }
    }
}


Student addStudentController(){
    Student student;
    printf("请输入学生姓名: ");
    scanf("%s", student.name);
    printf("请输入学生成绩: ");
    scanf("%d", &student.score);
    student.id = generateStudentId();
    return student;
}

void addStudentService(Student student){
    int studentSize = 0;
    Student* students = loadAllStudentFromFile(&studentSize);
    if(isStudentExists(students, studentSize, student.id)){
        printf("学生已存在\n");
        free(students);
        return;
    }
    students[studentSize] = student;
    saveAllStudentToFile(students, studentSize + 1);
    free(students);
}

int findStudentController(){
    printf("请输入学生id: ");
    int id;
    scanf("%d", &id);
    return id;
}

Student* findStudentService(int id){
    int studentSize = 0;
    Student* students = loadAllStudentFromFile(&studentSize);
    Student* student = NULL;
    for(int i = 0; i < studentSize; i++){
        if(students[i].id == id){
            student = malloc(sizeof(Student));
            *student = students[i];
            break;
        }
    }
    free(students);
    return student;
}

Student updateStudentController(){
    Student student;
    printf("请输入学生id: ");
    scanf("%d", &student.id);
    printf("请输入学生姓名: ");
    scanf("%s", student.name);
    printf("请输入学生成绩: ");
    scanf("%d", &student.score);
    return student;
}

int updateStudentService(Student student){
    int studentSize = 0;
    Student* students = loadAllStudentFromFile(&studentSize);
    if(isStudentExists(students, studentSize, student.id)){
        for(int i = 0; i < studentSize; i++){
            if(students[i].id == student.id){
                students[i] = student;
                break;
            }
        }
        saveAllStudentToFile(students, studentSize);
    }else{
        printf("学生不存在\n");
        return 1;
    }
    free(students);
    return 0;
}


int deleteStudentController(){
    printf("请输入学生id: ");
    int id;
    scanf("%d", &id);
    return id;
}




int deleteStudentService(int id){
    int studentSize = 0;
    Student* students = loadAllStudentFromFile(&studentSize);
    if(isStudentExists(students, studentSize, id)){
        int index = -1;
        for(int i = 0; i < studentSize; i++){
            if(students[i].id == id){
                index = i;
                break;
            }
        }
        for(int i = index; i < studentSize - 1; i++){
            students[i] = students[i + 1];
        }
        studentSize--;
        saveAllStudentToFile(students, studentSize);
    }else{
        printf("学生不存在\n");
        return 1;
    }
    free(students);
    return 0;
}
 

void printAllStudentService(){
    int studentSize = 0;
    Student* students = loadAllStudentFromFile(&studentSize);
    if(studentSize == 0){
        printf("没有学生信息\n");
        return;
    }
    for(int i = 0; i < studentSize; i++){
        printf("学生信息: %d, %s, %d\n", students[i].id, students[i].name, students[i].score);
    }
    free(students);
}



int generateStudentId(){
    static int id = 1;
    int studentSize = 0;
    Student* students = loadAllStudentFromFile(&studentSize);
    int maxId = 0;
    for(int i = 0; i < studentSize; i++){
        if(students[i].id > maxId){
            maxId = students[i].id;
        }
    }
    free(students);
    return maxId + 1;
    return id++;
}



int isStudentExists(Student* students, int studentSize, int id){
    for(int i = 0; i < studentSize; i++){
        if(students[i].id == id){
            return 1;
        }
    }
    return 0;
}

void loadStudentFromFile(int id){

}

/**
存储格式
id,name,score
比如
1,张三,90
2,李四,80
3,王五,70
 */
void initStudentFile(){
    FILE *fp = fopen("student.txt", "a");
    fclose(fp);
}

Student* loadAllStudentFromFile(int* studentSize){
    FILE *fp = fopen("student.txt", "r");
    Student* students = malloc(sizeof(Student) * 100);
    if(fp != NULL){
        Student student;
        int i = 0;
        while(fscanf(fp, "%d,%99[^,],%d", &student.id, student.name, &student.score) != EOF){
            students[i] = student;
            i++;
            if(i >= 100){
                break;
            }
        }
        *studentSize = i;
    }
    fclose(fp);
    return students;
}


void saveAllStudentToFile(Student* students, int studentSize){
    FILE *fp = fopen("student.txt", "w");
    for(int i = 0; i < studentSize; i++){
        fprintf(fp, "%d,%s,%d\n", students[i].id, students[i].name, students[i].score);
    }
    fclose(fp);
}