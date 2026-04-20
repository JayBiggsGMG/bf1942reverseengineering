/*
 * Program: BF1942_r.exe
 * Function: FUN_0082f488
 * Entry: 0082f488
 * Naming: address-based
 */


void FUN_0082f488(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  char cVar5;
  undefined4 *puVar6;
  int in_ECX;
  
  if (param_1 != in_ECX) {
    puVar1 = *(undefined4 **)(in_ECX + 4);
    if (puVar1 == (undefined4 *)0x0) {
      puVar6 = (undefined4 *)0x0;
    }
    else {
      puVar6 = (undefined4 *)*puVar1;
    }
    puVar2 = *(undefined4 **)(param_1 + 4);
    if (puVar2 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)*puVar2;
    }
    while (puVar6 != puVar1) {
      if (puVar4 == puVar2) {
        return;
      }
      cVar5 = FUN_0082b454(puVar4 + 2,puVar6 + 2);
      if (cVar5 == '\0') {
        puVar6 = (undefined4 *)*puVar6;
      }
      else {
        puVar3 = (undefined4 *)*puVar4;
        FUN_0082df7b(puVar6,param_1,puVar4,puVar3,1);
        puVar4 = puVar3;
      }
    }
    if (puVar4 != puVar2) {
      FUN_0082df7b(puVar1,param_1,puVar4,puVar2,*(undefined4 *)(param_1 + 8));
    }
  }
  return;
}


