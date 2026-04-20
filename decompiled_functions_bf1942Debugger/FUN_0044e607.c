/*
 * Program: BF1942_r.exe
 * Function: FUN_0044e607
 * Entry: 0044e607
 * Naming: address-based
 */


undefined4 FUN_0044e607(void)

{
  int *piVar1;
  int in_ECX;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if (*(int *)(in_ECX + 0x1c) == 4) {
    uVar2 = **(undefined4 **)(in_ECX + 0x20);
    uVar3 = **(undefined4 **)(in_ECX + 0x24);
    uVar4 = **(undefined4 **)(in_ECX + 0x28);
    uVar5 = **(undefined4 **)(in_ECX + 0x2c);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    piVar1 = (int *)thunk_FUN_00433102(uVar2,uVar3,uVar4,uVar5);
    (**(code **)(*piVar1 + 0xc0))(uVar2,uVar3,uVar4,uVar5);
  }
  return 0;
}


