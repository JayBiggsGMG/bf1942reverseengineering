/*
 * Program: BF1942_r.exe
 * Function: FUN_0090789f
 * Entry: 0090789f
 * Naming: address-based
 */


undefined4 FUN_0090789f(int *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *in_ECX;
  uint local_8;
  
  local_8 = 0;
  if (*param_1 != 0) {
    local_8 = FUN_00900563();
  }
  cVar1 = (**(code **)(*in_ECX + 0x3c))(&local_8,&DAT_00b84cb4);
  if (cVar1 == '\0') {
LAB_009078ee:
    uVar3 = 0;
  }
  else {
    if (*param_1 != 0) {
      iVar2 = (**(code **)(*in_ECX + 0x8c))(*param_1,local_8);
      if ((iVar2 == 0) == local_8) goto LAB_009078ee;
    }
    uVar3 = 1;
  }
  return uVar3;
}


