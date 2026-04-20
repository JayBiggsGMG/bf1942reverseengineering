/*
 * Program: BF1942_r.exe
 * Function: FUN_008ff91d
 * Entry: 008ff91d
 * Naming: address-based
 */


undefined4 FUN_008ff91d(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  
  puVar1 = (undefined4 *)thunk_FUN_00494e6c(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    *puVar1 = &PTR_FUN_00bbcc40;
  }
  *(undefined4 **)(in_ECX + 0x30) = puVar1;
  iVar2 = thunk_FUN_00494e6c(0x14);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_00906267("System",0);
  }
  uVar3 = FUN_008ff599(uVar3,0);
  *(undefined4 *)(in_ECX + 0x20) = uVar3;
  iVar2 = thunk_FUN_00494e6c(0xc);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_0090a503(10);
  }
  *(undefined4 *)(in_ECX + 0x44) = uVar3;
  uVar3 = FUN_009004d5();
  FUN_00900bdd(uVar3);
  return 1;
}


