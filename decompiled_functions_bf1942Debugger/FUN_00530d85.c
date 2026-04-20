/*
 * Program: BF1942_r.exe
 * Function: FUN_00530d85
 * Entry: 00530d85
 * Naming: address-based
 */


undefined1 * FUN_00530d85(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  int *piVar4;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 2) {
    uVar1 = **(undefined4 **)(in_ECX + 0x20);
    uVar2 = **(undefined4 **)(in_ECX + 0x24);
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    piVar4 = (int *)(**(code **)(*DAT_00c285dc + 0x50))();
    uVar3 = (**(code **)(*piVar4 + 0x3c))(uVar1,uVar2);
    *(undefined1 *)(in_ECX + 0xa4) = uVar3;
    return (undefined1 *)(in_ECX + 0xa4);
  }
  return (undefined1 *)0x0;
}


