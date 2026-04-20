/*
 * Program: BF1942_r.exe
 * Function: FUN_007d20f6
 * Entry: 007d20f6
 * Naming: address-based
 */


undefined4 FUN_007d20f6(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 5) {
    puVar7 = *(undefined4 **)(in_ECX + 0x30);
    uVar1 = **(undefined4 **)(in_ECX + 0x24);
    uVar2 = **(undefined4 **)(in_ECX + 0x28);
    uVar3 = **(undefined4 **)(in_ECX + 0x2c);
    uVar8 = **(undefined4 **)(in_ECX + 0x20);
    uVar4 = *puVar7;
    uVar5 = puVar7[1];
    uVar6 = puVar7[2];
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    FUN_008143b8(uVar8,uVar1,uVar2,uVar3,uVar4,uVar5,uVar6);
  }
  return 0;
}


