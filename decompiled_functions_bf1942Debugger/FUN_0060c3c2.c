/*
 * Program: BF1942_r.exe
 * Function: FUN_0060c3c2
 * Entry: 0060c3c2
 * Naming: address-based
 */


undefined4 FUN_0060c3c2(void)

{
  undefined1 uVar1;
  int *piVar2;
  int in_ECX;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  
  if (*(int *)(in_ECX + 0x1c) == 4) {
    uVar4 = **(undefined4 **)(in_ECX + 0x20);
    uVar5 = **(undefined4 **)(in_ECX + 0x24);
    uVar3 = **(undefined4 **)(in_ECX + 0x28);
    uVar1 = **(undefined1 **)(in_ECX + 0x2c);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    piVar2 = (int *)FUN_00605715();
    uVar6 = 0;
  }
  else {
    if (*(int *)(in_ECX + 0x1c) != 5) {
      return 0;
    }
    uVar4 = **(undefined4 **)(in_ECX + 0x20);
    uVar5 = **(undefined4 **)(in_ECX + 0x24);
    uVar3 = **(undefined4 **)(in_ECX + 0x28);
    uVar1 = **(undefined1 **)(in_ECX + 0x2c);
    uVar6 = **(undefined1 **)(in_ECX + 0x30);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    piVar2 = (int *)FUN_00605715();
  }
  (**(code **)(*piVar2 + 0x38))(uVar4,uVar5,uVar3,uVar1,uVar6);
  return 0;
}


