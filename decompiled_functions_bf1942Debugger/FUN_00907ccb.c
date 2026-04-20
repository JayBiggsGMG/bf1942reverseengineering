/*
 * Program: BF1942_r.exe
 * Function: FUN_00907ccb
 * Entry: 00907ccb
 * Naming: address-based
 */


undefined4 FUN_00907ccb(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  int in_ECX;
  int iVar2;
  
  if (param_3 == 0) {
    *(undefined4 *)(in_ECX + 0x28) = 0;
  }
  else {
    *(int *)(in_ECX + 0x28) = param_3 + -1;
  }
  if ((*(char *)(in_ECX + 0x10) == '\0') || (param_3 == 0)) {
    iVar2 = 0;
    piVar1 = (int *)(in_ECX + 0x14);
    do {
      *piVar1 = ((param_3 + -1 != iVar2) - 1 & 0xffffff9d) + 100;
      iVar2 = iVar2 + 1;
      piVar1 = piVar1 + 1;
    } while (iVar2 < 4);
    FUN_008ff336(1,1,(float)param_2,(float)param_4,0);
  }
  else {
    piVar1 = (int *)(in_ECX + 0x10 + param_3 * 4);
    iVar2 = *(int *)(in_ECX + 0x24) + 1;
    if (iVar2 < *piVar1) {
      *piVar1 = iVar2;
      *(int *)(in_ECX + 0x24) = *(int *)(in_ECX + 0x24) + 1;
    }
    FUN_008ff336(1,*piVar1,(float)param_2,(float)param_4,0);
  }
  return 1;
}


