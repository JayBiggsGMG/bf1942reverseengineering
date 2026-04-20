/*
 * Program: BF1942_r.exe
 * Function: FUN_007401a2
 * Entry: 007401a2
 * Naming: address-based
 */


void FUN_007401a2(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = param_1;
  in_ECX[2] = 0;
  *(undefined1 *)(in_ECX + 3) = 0;
  FUN_0073ca9a(0);
  FUN_0073cae3(0);
  FUN_0073cb2c(0);
  FUN_0073ca5d(0xbc3);
  FUN_0073cb75(0);
  in_ECX[0x17] = 0;
  FUN_0073cbbe(0);
  if ((undefined4 *)in_ECX[1] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[1])();
    iVar1 = (**(code **)(*(int *)in_ECX[1] + 0x1c4))();
    if (iVar1 != 0) {
      piVar2 = (int *)(**(code **)(*(int *)in_ECX[1] + 0x1c4))();
      *in_ECX = piVar2;
      (**(code **)(*piVar2 + 4))(piVar2);
    }
    uVar3 = (**(code **)(*DAT_00c4ff20 + 0x28))(0x7c83c,0x7a133,0);
    in_ECX[2] = uVar3;
    FUN_00740073();
  }
  return;
}


