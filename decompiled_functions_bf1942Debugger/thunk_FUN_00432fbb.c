/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00432fbb
 * Entry: 00408300
 * Naming: address-based
 */


void thunk_FUN_00432fbb(int param_1)

{
  int iVar1;
  int *in_ECX;
  int in_EDX;
  
  if (((in_ECX != (int *)0x0) &&
      ((((*(byte *)(in_ECX + 1) & 1) != 0 ||
        ((iVar1 = (**(code **)(*(int *)in_ECX[0x13] + 0xc))(), iVar1 != param_1 &&
         (iVar1 = (**(code **)(*(int *)in_ECX[0x13] + 0xc))(), iVar1 != in_EDX)))) &&
       (iVar1 = thunk_FUN_00432fbb(param_1), iVar1 == 0)))) && ((*(byte *)(in_ECX + 1) & 1) == 0)) {
    (**(code **)(*in_ECX + 0x78))(param_1);
    thunk_FUN_00432fbb(param_1);
  }
  return;
}


