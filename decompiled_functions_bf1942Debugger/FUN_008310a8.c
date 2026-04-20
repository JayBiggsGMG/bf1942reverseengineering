/*
 * Program: BF1942_r.exe
 * Function: FUN_008310a8
 * Entry: 008310a8
 * Naming: address-based
 */


uint FUN_008310a8(int *param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  
  if (*param_1 == *(int *)(in_ECX + (param_2 * 3 + 9) * 4)) {
    param_2 = param_2 & 0xffffff00;
  }
  else {
    piVar2 = (int *)FUN_0061918c(&param_2,*param_1);
    iVar1 = *piVar2;
    *param_1 = iVar1;
    param_2 = CONCAT31((int3)((uint)iVar1 >> 8),1);
  }
  return param_2;
}


