/*
 * Program: BF1942_r.exe
 * Function: FUN_006369e1
 * Entry: 006369e1
 * Naming: address-based
 */


void FUN_006369e1(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  FUN_006365d1(param_1);
  in_ECX[0x51] = &PTR_LAB_00b68fa0;
  *in_ECX = &PTR_LAB_00b692e8;
  in_ECX[1] = &PTR_LAB_00b692d4;
  in_ECX[2] = &PTR_LAB_00b692c4;
  in_ECX[3] = &PTR_LAB_00b6929c;
  in_ECX[4] = &PTR_LAB_00b69280;
  in_ECX[5] = &PTR_LAB_00b69270;
  in_ECX[6] = &PTR_LAB_00b6925c;
  in_ECX[7] = &PTR_LAB_00b69244;
  in_ECX[8] = &PTR_LAB_00b69234;
  in_ECX[0x51] = &PTR_LAB_00b69220;
  in_ECX[0x52] = 1;
  thunk_FUN_0042aa27();
  in_ECX[99] = 0;
  thunk_FUN_0042af41();
  (**(code **)(*DAT_00c54458 + 0x28))();
  return;
}


