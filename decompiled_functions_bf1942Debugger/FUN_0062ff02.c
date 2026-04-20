/*
 * Program: BF1942_r.exe
 * Function: FUN_0062ff02
 * Entry: 0062ff02
 * Naming: address-based
 */


undefined4 FUN_0062ff02(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 1) {
    puVar4 = *(undefined4 **)(in_ECX + 0x20);
    uVar1 = *puVar4;
    uVar2 = puVar4[1];
    uVar3 = puVar4[2];
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    (**(code **)(*DAT_00c549cc + 0x6c))(uVar1,uVar2,uVar3);
  }
  return 0;
}


