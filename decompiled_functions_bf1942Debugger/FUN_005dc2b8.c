/*
 * Program: BF1942_r.exe
 * Function: FUN_005dc2b8
 * Entry: 005dc2b8
 * Naming: address-based
 */


void FUN_005dc2b8(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  char cVar5;
  int in_ECX;
  undefined4 *puStack00000008;
  
  if (param_1 != in_ECX) {
    puVar1 = *(undefined4 **)(in_ECX + 4);
    if (puVar1 == (undefined4 *)0x0) {
      puStack00000008 = (undefined4 *)0x0;
    }
    else {
      puStack00000008 = (undefined4 *)*puVar1;
    }
    puVar2 = *(undefined4 **)(param_1 + 4);
    if (puVar2 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)*puVar2;
    }
    while (puStack00000008 != puVar1) {
      if (puVar4 == puVar2) {
        return;
      }
      cVar5 = FUN_005d9c8d(puVar4[2],puStack00000008[2]);
      if (cVar5 == '\0') {
        puStack00000008 = (undefined4 *)*puStack00000008;
      }
      else {
        puVar3 = (undefined4 *)*puVar4;
        FUN_005dc270(puStack00000008,param_1,puVar4,puVar3,1);
        puVar4 = puVar3;
      }
    }
    if (puVar4 != puVar2) {
      FUN_005dc270(puVar1,param_1,puVar4,puVar2,*(undefined4 *)(param_1 + 8));
    }
  }
  return;
}


