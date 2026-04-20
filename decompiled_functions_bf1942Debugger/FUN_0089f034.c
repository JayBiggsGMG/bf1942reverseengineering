/*
 * Program: BF1942_r.exe
 * Function: FUN_0089f034
 * Entry: 0089f034
 * Naming: address-based
 */


void FUN_0089f034(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00baf0c8;
  if ((undefined4 *)in_ECX[0xe] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[0xe])(1);
    in_ECX[0xe] = 0;
  }
  if ((undefined4 *)in_ECX[0xf] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[0xf])(1);
    in_ECX[0xf] = 0;
  }
  FUN_0089eaa0();
  FUN_0089e42a();
  FUN_0089ef1c();
  FUN_0089e39b();
  FUN_0088b0f3();
  return;
}


