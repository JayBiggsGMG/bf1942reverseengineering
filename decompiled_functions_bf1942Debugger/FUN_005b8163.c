/*
 * Program: BF1942_r.exe
 * Function: FUN_005b8163
 * Entry: 005b8163
 * Naming: address-based
 */


void FUN_005b8163(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  FUN_005de139(param_1);
  in_ECX[0x48] = 0;
  in_ECX[0x49] = 0;
  *in_ECX = &PTR_LAB_00b57ee0;
  in_ECX[0x1b] = &PTR_LAB_00b57ecc;
  in_ECX[0x47] = param_1;
  FUN_0050050a(0,0x1002);
  if ((int *)in_ECX[0x44] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x44] + 0x14))();
  }
  return;
}


