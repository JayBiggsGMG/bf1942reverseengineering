/*
 * Program: BF1942_r.exe
 * Function: FUN_0096989e
 * Entry: 0096989e
 * Naming: address-based
 */


bool FUN_0096989e(undefined4 param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int local_8;
  
  if (*(char *)(param_3 + 8) == '\0') {
    iVar4 = *(int *)(*(int *)(param_3 + 4) + 0xc);
  }
  else {
    iVar4 = *(int *)(*(int *)(param_3 + 4) + 0x10);
  }
  iVar1 = *(int *)(*(int *)(param_2 + 4) + iVar4 * 4);
  local_8 = 0;
  do {
    iVar2 = local_8;
    if (iVar1 == 0) {
LAB_0096992f:
      local_8 = iVar2;
      *param_4 = local_8;
      param_4[1] = iVar1;
      if (iVar1 != 0) {
        cVar3 = FUN_009697ff(local_8,param_2);
        if (cVar3 == '\0') {
          iVar1 = *(int *)(iVar1 + 0x10);
        }
        else {
          iVar1 = *(int *)(iVar1 + 0xc);
        }
        *(bool *)(param_4 + 2) = iVar1 == iVar4;
      }
      return local_8 != 0;
    }
    iVar2 = *(int *)(iVar1 + 8);
    if ((*(int *)(iVar1 + 4) == 0) || (cVar3 = FUN_00968551(*(int *)(iVar1 + 4)), cVar3 != '\0')) {
LAB_009698f4:
      if ((((iVar2 != 0) && (cVar3 = FUN_00968551(iVar2), cVar3 == '\0')) &&
          (iVar2 = *(int *)(iVar1 + 4), iVar2 != 0)) && (cVar3 = FUN_00968610(iVar2), cVar3 == '\0')
         ) goto LAB_0096992f;
    }
    else if (iVar2 != 0) {
      cVar3 = FUN_00968610(iVar2);
      if (cVar3 != '\0') goto LAB_009698f4;
      goto LAB_0096992f;
    }
    if (*(int *)(iVar1 + 0xc) == iVar4) {
      iVar1 = *(int *)(iVar1 + 0x14);
    }
    else {
      iVar1 = *(int *)(iVar1 + 0x18);
    }
  } while( true );
}


