/*
 * Program: BF1942_r.exe
 * Function: FUN_00895840
 * Entry: 00895840
 * Naming: address-based
 */


void FUN_00895840(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int in_ECX;
  
  if (1 < *(uint *)(in_ECX + 8)) {
    puVar1 = *(undefined4 **)(in_ECX + 4);
    puVar3 = (undefined4 *)0x0;
    if (puVar1 != (undefined4 *)0x0) {
      puVar3 = (undefined4 *)*puVar1;
    }
    puVar3 = (undefined4 *)*puVar3;
    while (puVar3 != puVar1) {
      puVar2 = (undefined4 *)*puVar3;
      uVar4 = 0;
      if (*(undefined4 **)(in_ECX + 4) != (undefined4 *)0x0) {
        uVar4 = **(undefined4 **)(in_ECX + 4);
      }
      FUN_00893314(uVar4,in_ECX,puVar3,puVar2,1);
      puVar3 = puVar2;
    }
  }
  return;
}


