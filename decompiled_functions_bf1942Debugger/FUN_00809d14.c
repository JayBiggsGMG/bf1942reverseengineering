/*
 * Program: BF1942_r.exe
 * Function: FUN_00809d14
 * Entry: 00809d14
 * Naming: address-based
 */


void FUN_00809d14(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined4 uVar4;
  
  puVar2 = (undefined4 *)FUN_00808e3f();
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 **)(in_ECX + 4) = puVar2;
  puVar1 = *(undefined4 **)(param_1 + 4);
  if (puVar1 == (undefined4 *)0x0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *puVar1;
  }
  uVar3 = 0;
  if (puVar2 != (undefined4 *)0x0) {
    uVar3 = *puVar2;
  }
  FUN_008097db(uVar3,uVar4,puVar1,param_1);
  return;
}


