/*
 * Program: BF1942_r.exe
 * Function: FUN_006330ee
 * Entry: 006330ee
 * Naming: address-based
 */


void FUN_006330ee(void)

{
  undefined4 *in_ECX;
  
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
  FUN_006c7665(in_ECX[9] + 0x48,0x148);
  (**(code **)(*DAT_00c54458 + 0x2c))();
  (**(code **)(*(int *)in_ECX[9] + 0xb8))();
  (**(code **)(*(int *)in_ECX[9] + 4))();
  FUN_00632125();
  return;
}


