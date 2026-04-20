/*
 * Program: BF1942_r.exe
 * Function: FUN_005d46dd
 * Entry: 005d46dd
 * Naming: address-based
 */


void FUN_005d46dd(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined4 uVar4;
  
  puVar2 = (undefined4 *)FUN_0056b477();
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
  FUN_005d44ad(uVar3,uVar4,puVar1,param_1);
  return;
}


