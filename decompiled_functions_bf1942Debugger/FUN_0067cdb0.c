/*
 * Program: BF1942_r.exe
 * Function: FUN_0067cdb0
 * Entry: 0067cdb0
 * Naming: address-based
 */


undefined4 * FUN_0067cdb0(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    iVar3 = FUN_006b4568();
    *(undefined4 *)(in_ECX + 0xa4) = *(undefined4 *)(iVar3 + 0x330);
    *(undefined4 *)(in_ECX + 0xa8) = *(undefined4 *)(iVar3 + 0x334);
    return (undefined4 *)(in_ECX + 0xa4);
  }
  if (*(int *)(in_ECX + 0x1c) == 1) {
    uVar1 = **(undefined4 **)(in_ECX + 0x20);
    uVar2 = (*(undefined4 **)(in_ECX + 0x20))[1];
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    iVar3 = FUN_006b4568();
    *(undefined4 *)(iVar3 + 0x330) = uVar1;
    *(undefined4 *)(iVar3 + 0x334) = uVar2;
  }
  return (undefined4 *)0x0;
}


