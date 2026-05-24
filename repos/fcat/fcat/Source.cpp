#include <stdio.h>
#include <stdlib.h>
#pragma warning(disable:4996)
int main(int argc, char** argv) {
	FILE* fp;
	
	for (int i = 1; i < argc; i++) {
		if ((fp = fopen(argv[i],"r")) != NULL) {
			fseek(fp, 0L, SEEK_END);
			auto sz = ftell(fp);
			char* fileContent = (char*)malloc(sz+1);
			fseek(fp, 0L, SEEK_SET);
			sz = fread(fileContent,sizeof(char), sz,fp);
			fileContent[sz] = '\0';
			printf("%s",fileContent);
			fclose(fp);
			free(fileContent);
		}
	}



	return 0;
}