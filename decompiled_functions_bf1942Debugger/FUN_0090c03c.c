/*
 * Program: BF1942_r.exe
 * Function: FUN_0090c03c
 * Entry: 0090c03c
 * Naming: address-based
 */


undefined4 FUN_0090c03c(undefined4 param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *in_ECX;
  int *local_8;
  
  local_8 = in_ECX;
  iVar2 = (**(code **)(*in_ECX + 8))();
  while( true ) {
    if (iVar2 == 0) {
      return 1;
    }
    piVar3 = (int *)(**(code **)(*in_ECX + 0x24))(iVar2);
    local_8 = piVar3;
    cVar1 = (**(code **)(*param_2 + 0x60))(param_1,&local_8,"Object",0);
    if (cVar1 == '\0') break;
    if (local_8 != piVar3) {
      (**(code **)(*in_ECX + 0x28))(iVar2,local_8);
    }
    if (local_8 == (int *)0x0) {
      iVar4 = (**(code **)(*in_ECX + 0x10))();
      (**(code **)(*in_ECX + 0x48))(param_1,iVar2);
      iVar2 = iVar4;
    }
    else {
      iVar2 = (**(code **)(*in_ECX + 0x10))(iVar2);
    }
  }
  return 0;
}


