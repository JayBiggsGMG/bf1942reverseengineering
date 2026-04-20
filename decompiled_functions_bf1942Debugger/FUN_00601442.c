/*
 * Program: BF1942_r.exe
 * Function: FUN_00601442
 * Entry: 00601442
 * Naming: address-based
 */


void FUN_00601442(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  FUN_005fe4bd(param_1);
  *(undefined1 *)(in_ECX + 0x57) = 0;
  *in_ECX = &PTR_LAB_00b61b28;
  in_ECX[0x1b] = &PTR_LAB_00b61b18;
  in_ECX[0x58] = 0;
  in_ECX[0x59] = 0;
  in_ECX[0x5a] = 0;
  if ((int *)in_ECX[0x44] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x44] + 0x14))();
  }
  in_ECX[0x58] = in_ECX[0x47];
  in_ECX[0x59] = in_ECX[0x48];
  in_ECX[0x5a] = in_ECX[0x49];
  return;
}


