/*
 * Program: BF1942_r.exe
 * Function: FUN_00612722
 * Entry: 00612722
 * Naming: address-based
 */


undefined1 * FUN_00612722(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 uVar3;
  int in_ECX;
  undefined4 uVar4;
  
  iVar2 = *(int *)(in_ECX + 0x1c);
  if (iVar2 == 0) {
    uVar3 = 1;
    uVar1 = 0;
    uVar4 = 0x10;
  }
  else if (iVar2 == 1) {
    uVar1 = **(undefined4 **)(in_ECX + 0x20);
    uVar3 = 1;
    uVar4 = 0x10;
  }
  else {
    if (iVar2 == 2) {
      uVar3 = 1;
    }
    else {
      if (iVar2 != 3) {
        return (undefined1 *)0x0;
      }
      uVar3 = **(undefined1 **)(in_ECX + 0x28);
    }
    uVar1 = **(undefined4 **)(in_ECX + 0x20);
    uVar4 = **(undefined4 **)(in_ECX + 0x24);
  }
  *(undefined1 *)(in_ECX + 0xa0) = 1;
  uVar3 = FUN_0061b9d8(uVar1,uVar4,uVar3);
  *(undefined1 *)(in_ECX + 0xa4) = uVar3;
  return (undefined1 *)(in_ECX + 0xa4);
}


