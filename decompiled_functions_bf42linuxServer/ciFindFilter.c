// Original: ciFindFilter
// Cleaned: ciFindFilter
// Address: 0x081051D0


int * ciFindFilter(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  char *__s1;
  char *__s1_00;
  int iVar3;
  int iVar4;
  int iVar5;
  
  piVar1 = *(int **)(param_1 + 0x388);
  do {
    if (piVar1 == (int *)0x0) {
      return (int *)0x0;
    }
    iVar5 = 0;
    if (0 < param_2) {
      iVar2 = *piVar1;
      iVar4 = 0;
      do {
        if (iVar2 == *(int *)(param_3 + iVar4)) {
          __s1 = *(char **)(param_3 + 4 + iVar4);
          __s1_00 = *(char **)(param_3 + 8 + iVar4);
          if (__s1 == (char *)0x0) {
            iVar3 = piVar1[2];
          }
          else {
            if ((char *)piVar1[2] == (char *)0x0) goto LAB_081051ff;
            iVar3 = strcasecmp(__s1,(char *)piVar1[2]);
          }
          if (iVar3 == 0) {
            if (__s1_00 == (char *)0x0) {
              iVar3 = piVar1[3];
            }
            else {
              if ((char *)piVar1[3] == (char *)0x0) goto LAB_081051ff;
              iVar3 = strcasecmp(__s1_00,(char *)piVar1[3]);
            }
            if (iVar3 == 0) {
              iVar5 = current_time();
              piVar1[1] = iVar5 + 30000;
              return piVar1;
            }
          }
        }
LAB_081051ff:
        iVar5 = iVar5 + 1;
        iVar4 = iVar4 + 0xc;
      } while (iVar5 < param_2);
    }
    piVar1 = (int *)piVar1[9];
  } while( true );
}

