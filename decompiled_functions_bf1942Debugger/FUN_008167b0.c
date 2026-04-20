/*
 * Program: BF1942_r.exe
 * Function: FUN_008167b0
 * Entry: 008167b0
 * Naming: address-based
 */


void FUN_008167b0(void)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00ba5254;
  if ((undefined4 *)in_ECX[0xf] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[0xf])(1);
    in_ECX[0xf] = 0;
  }
  FUN_00814ceb();
  DAT_00d34c50 = 0;
  piVar1 = (int *)in_ECX[9];
  piVar2 = (int *)*piVar1;
  while (piVar2 != piVar1) {
    puVar3 = (undefined4 *)piVar2[10];
    if (puVar3 != (undefined4 *)0x0) {
      (**(code **)*puVar3)(1);
    }
    FUN_0081184e();
  }
  FUN_00813d39();
  FUN_00813c77();
  FUN_00813cd8();
  in_ECX[7] = in_ECX[5];
  (**(code **)(*DAT_00c06104 + 0xac))(0);
  FUN_00816730();
  FUN_00814fd0();
  FUN_00814fa5();
  FUN_00814f7a();
  return;
}


