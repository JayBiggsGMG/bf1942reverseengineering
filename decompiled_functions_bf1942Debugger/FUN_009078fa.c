/*
 * Program: BF1942_r.exe
 * Function: FUN_009078fa
 * Entry: 009078fa
 * Naming: address-based
 */


undefined4 FUN_009078fa(int *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *in_ECX;
  int local_8;
  
  local_8 = 0;
  if (*param_1 != 0) {
    local_8 = FUN_00900645();
  }
  cVar1 = (**(code **)(*in_ECX + 0x3c))(&local_8,&DAT_00b84cb4);
  if (cVar1 == '\0') {
LAB_0090794b:
    uVar3 = 0;
  }
  else {
    if (*param_1 != 0) {
      iVar2 = (**(code **)(*in_ECX + 0x8c))(*param_1,local_8 * 2);
      if (iVar2 != local_8 * 2) goto LAB_0090794b;
    }
    uVar3 = 1;
  }
  return uVar3;
}


