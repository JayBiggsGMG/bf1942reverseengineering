/*
 * Program: BF1942_r.exe
 * Function: FUN_0060d407
 * Entry: 0060d407
 * Naming: address-based
 */


undefined4 FUN_0060d407(void)

{
  int *piVar1;
  int in_ECX;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 fVar5;
  undefined1 uVar6;
  
  if (*(int *)(in_ECX + 0x1c) == 4) {
    uVar3 = **(undefined4 **)(in_ECX + 0x20);
    uVar4 = **(undefined4 **)(in_ECX + 0x24);
    uVar2 = **(undefined4 **)(in_ECX + 0x28);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    piVar1 = (int *)FUN_00605715();
    uVar6 = 0;
    fVar5 = extraout_ST0;
  }
  else {
    if (*(int *)(in_ECX + 0x1c) != 5) {
      return 0;
    }
    uVar3 = **(undefined4 **)(in_ECX + 0x20);
    uVar4 = **(undefined4 **)(in_ECX + 0x24);
    uVar2 = **(undefined4 **)(in_ECX + 0x28);
    uVar6 = **(undefined1 **)(in_ECX + 0x30);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    piVar1 = (int *)FUN_00605715();
    fVar5 = extraout_ST0_00;
  }
  (**(code **)(*piVar1 + 0x48))(uVar3,uVar4,uVar2,(float)fVar5,uVar6);
  return 0;
}


