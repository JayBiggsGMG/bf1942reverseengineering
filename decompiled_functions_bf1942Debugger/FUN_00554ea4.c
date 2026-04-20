/*
 * Program: BF1942_r.exe
 * Function: FUN_00554ea4
 * Entry: 00554ea4
 * Naming: address-based
 */


undefined4 FUN_00554ea4(void)

{
  int *piVar1;
  int in_ECX;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  if (*(int *)(in_ECX + 0x1c) == 7) {
    uVar2 = **(undefined4 **)(in_ECX + 0x20);
    uVar3 = **(undefined4 **)(in_ECX + 0x24);
    uVar4 = **(undefined4 **)(in_ECX + 0x28);
    uVar5 = **(undefined4 **)(in_ECX + 0x2c);
    uVar6 = **(undefined4 **)(in_ECX + 0x30);
    uVar7 = **(undefined4 **)(in_ECX + 0x34);
    uVar8 = **(undefined4 **)(in_ECX + 0x38);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    piVar1 = (int *)FUN_0057b9dd(uVar2,uVar3,uVar4,uVar5,uVar6,uVar7,uVar8);
    (**(code **)(*piVar1 + 0x80))(uVar2,uVar3,uVar4,uVar5,uVar6,uVar7,uVar8);
  }
  return 0;
}


