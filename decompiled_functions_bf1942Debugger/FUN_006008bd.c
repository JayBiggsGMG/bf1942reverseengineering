/*
 * Program: BF1942_r.exe
 * Function: FUN_006008bd
 * Entry: 006008bd
 * Naming: address-based
 */


void FUN_006008bd(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  
  FUN_005b5e69();
  *in_ECX = &PTR_LAB_00b618c8;
  in_ECX[0x26] = 1;
  thunk_FUN_0042aa27();
  in_ECX[0x28] = param_2;
  in_ECX[0x27] = param_1;
  uVar1 = thunk_FUN_0041d2fd();
  thunk_FUN_004a1f85(uVar1);
  return;
}


