/*
 * Program: BF1942_r.exe
 * Function: FUN_007d1e75
 * Entry: 007d1e75
 * Naming: address-based
 */


undefined4 FUN_007d1e75(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 3) {
    puVar5 = *(undefined4 **)(in_ECX + 0x24);
    uVar1 = **(undefined4 **)(in_ECX + 0x20);
    uVar6 = **(undefined4 **)(in_ECX + 0x28);
    uVar2 = *puVar5;
    uVar3 = puVar5[1];
    uVar4 = puVar5[2];
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    FUN_00814215(uVar1,uVar2,uVar3,uVar4,uVar6);
  }
  return 0;
}


