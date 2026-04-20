/*
 * Program: BF1942_r.exe
 * Function: FUN_007f6344
 * Entry: 007f6344
 * Naming: address-based
 */


void FUN_007f6344(void)

{
  undefined4 *puVar1;
  int iVar2;
  int in_ECX;
  undefined4 *puVar3;
  
  if (*(char *)(in_ECX + 0x28) != '\0') {
    iVar2 = (**(code **)(*DAT_00c285dc + 0x2c))();
    FUN_00619eba();
    puVar1 = *(undefined4 **)(iVar2 + 4);
    if (puVar1 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = (undefined4 *)*puVar1;
    }
    if (puVar3 != puVar1) {
      do {
        FUN_007f60ab(puVar3[2]);
        puVar3 = (undefined4 *)*puVar3;
      } while (puVar3 != *(undefined4 **)(iVar2 + 4));
    }
    FUN_007f623f();
    FUN_00619eba();
  }
  return;
}


