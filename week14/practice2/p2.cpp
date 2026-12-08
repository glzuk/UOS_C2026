#include <stdio.h>

typedef struct p {
    char name[20];
    int score[3];
    double avg;
} P;

int main(void) {
    P student[5];
    FILE* fp = NULL;

    if (fopen_s(&fp, "score.txt", "r") != 0) {
        printf("score.txt를 열 수 없습니다.\n");
        return 1;
    }

    for (int i = 0; i < 5; i++) {
        if (fscanf_s(fp, "%19s %d %d %d", student[i].name, 20u,
            &student[i].score[0], &student[i].score[1],
            &student[i].score[2]) != 4) {
            printf("%d번째 학생의 정보를 읽을 수 없습니다.\n", i + 1);
            fclose(fp);
            return 1;
        }
        student[i].avg = (student[i].score[0] + student[i].score[1]
            + student[i].score[2]) / 3.0;
    }
    fclose(fp);

    int MAX[3] = { 0 };
    const char* MAXs[3] = { NULL };
    double avg2[3] = { 0 };

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 5; j++) {
            avg2[i] += student[j].score[i];

            if (j == 0 || student[j].score[i] > MAX[i]) {
                MAX[i] = student[j].score[i];
                MAXs[i] = student[j].name;
            }
        }
        avg2[i] /= 5.0;
    }

    printf("학생 수: 5\n");
    printf("국어 평균: %.2f, 1등: %s\n", avg2[0], MAXs[0]);
    printf("영어 평균: %.2f, 1등: %s\n", avg2[1], MAXs[1]);
    printf("수학 평균: %.2f, 1등: %s\n", avg2[2], MAXs[2]);

    if (fopen_s(&fp, "result.txt", "w") != 0) {
        printf("result.txt를 열 수 없습니다.\n");
        return 1;
    }

    for (int i = 0; i < 5; i++) {
        fprintf(fp, "%s %.2f\n", student[i].name, student[i].avg);
    }
    fclose(fp);

    printf("result.txt에 저장했습니다.\n");
    return 0;
}