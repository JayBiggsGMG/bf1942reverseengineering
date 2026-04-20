/*
 * Program: BF1942_r.exe
 * Function: FUN_0060da2a
 * Entry: 0060da2a
 * Naming: address-based
 */


undefined4 FUN_0060da2a(void)

{
  int *piVar1;
  int in_ECX;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  
  if (*(int *)(in_ECX + 0x1c) == 4) {
    uVar3 = **(undefined4 **)(in_ECX + 0x20);
    uVar4 = **(undefined4 **)(in_ECX + 0x24);
    uVar2 = **(undefined4 **)(in_ECX + 0x28);
    uVar5 = **(undefined4 **)(in_ECX + 0x2c);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    piVar1 = (int *)FUN_00605715();
    uVar6 = 0;
  }
  else {
    if (*(int *)(in_ECX + 0x1c) != 5) {
      return 0;
    }
    uVar3 = **(undefined4 **)(in_ECX + 0x20);
    uVar4 = **(undefined4 **)(in_ECX + 0x24);
    uVar2 = **(undefined4 **)(in_ECX + 0x28);
    uVar5 = **(undefined4 **)(in_ECX + 0x2c);
    uVar6 = **(undefined1 **)(in_ECX + 0x30);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    piVar1 = (int *)FUN_00605715();
  }
  (**(code **)(*piVar1 + 0x40))(uVar3,uVar4,uVar2,uVar5,uVar6,0,0);
  return 0;
}


