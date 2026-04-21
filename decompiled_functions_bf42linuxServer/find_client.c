// Original: find_client
// Cleaned: find::client
// Address: 0x08114C70


int find_client(char *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar3 = numproducts;
  iVar5 = 0;
  if (0 < numproducts) {
    do {
      for (piVar1 = (int *)(&DAT_08770968)[iVar5 * 4]; piVar1 != (int *)0x0;
          piVar1 = (int *)piVar1[1]) {
        iVar2 = *piVar1;
        iVar4 = strcmp(param_1,(char *)(iVar2 + 4));
        if (iVar4 == 0) {
          if (param_2 == -1) {
            return iVar2;
          }
          if (*(int *)(iVar2 + 0x28) == param_2) {
            return iVar2;
          }
        }
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar3);
  }
  return 0;
}

