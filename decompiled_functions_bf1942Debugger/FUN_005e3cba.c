/*
 * Program: BF1942_r.exe
 * Function: FUN_005e3cba
 * Entry: 005e3cba
 * Naming: address-based
 */


void FUN_005e3cba(void)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  
  piVar2 = (int *)FUN_005fccda();
  if (piVar2 != (int *)0x0) {
    iVar3 = FUN_005c535d();
    puVar1 = *(undefined4 **)(iVar3 + 4);
    if (puVar1 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)*puVar1;
    }
    if (puVar4 != puVar1) {
      do {
        (**(code **)(*piVar2 + 4))(puVar4[2]);
        puVar4 = (undefined4 *)*puVar4;
      } while (puVar4 != *(undefined4 **)(iVar3 + 4));
    }
    (**(code **)*piVar2)(1);
  }
  return;
}


