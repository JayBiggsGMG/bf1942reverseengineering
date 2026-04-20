/*
 * Program: BF1942_r.exe
 * Function: FUN_006d8456
 * Entry: 006d8456
 * Naming: address-based
 */


void FUN_006d8456(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  FUN_006d8317(param_1);
  *in_ECX = &PTR_LAB_00b7df40;
  in_ECX[1] = &PTR_LAB_00b7df28;
  in_ECX[2] = &PTR_LAB_00b7df18;
  in_ECX[3] = &PTR_LAB_00b7def0;
  in_ECX[4] = &PTR_LAB_00b7ded4;
  in_ECX[5] = &PTR_LAB_00b7dec4;
  in_ECX[6] = &PTR_LAB_00b7deb0;
  in_ECX[7] = &PTR_LAB_00b7de98;
  in_ECX[8] = &PTR_LAB_00b7de88;
  in_ECX[0x51] = 1;
  (**(code **)(*DAT_00c54458 + 0x28))();
  return;
}


