/*
 * Program: BF1942_r.exe
 * Function: FUN_00722ba3
 * Entry: 00722ba3
 * Naming: address-based
 */


void FUN_00722ba3(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b847b8;
  if ((int *)in_ECX[0xc] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0xc] + 4))();
  }
  if ((undefined4 *)in_ECX[0xb] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[0xb])(1);
  }
  if ((int *)in_ECX[10] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[10] + 0x58))(1);
  }
  FUN_0052b087();
  return;
}


