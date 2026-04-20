/*
 * Program: BF1942_r.exe
 * Function: FUN_006d6481
 * Entry: 006d6481
 * Naming: address-based
 */


void FUN_006d6481(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b7df40;
  in_ECX[1] = &PTR_LAB_00b7df28;
  in_ECX[2] = &PTR_LAB_00b7df18;
  in_ECX[3] = &PTR_LAB_00b7def0;
  in_ECX[4] = &PTR_LAB_00b7ded4;
  in_ECX[5] = &PTR_LAB_00b7dec4;
  in_ECX[6] = &PTR_LAB_00b7deb0;
  in_ECX[7] = &PTR_LAB_00b7de98;
  in_ECX[8] = &PTR_LAB_00b7de88;
  FUN_006c7665(in_ECX[9] + 0x48,0x148);
  (**(code **)(*DAT_00c54458 + 0x2c))();
  (**(code **)(*(int *)in_ECX[9] + 0xb8))();
  (**(code **)(*(int *)in_ECX[9] + 4))();
  FUN_006d60db();
  return;
}


