/*
 * Program: BF1942_r.exe
 * Function: FUN_0094f492
 * Entry: 0094f492
 * Naming: address-based
 */


void FUN_0094f492(void)

{
  int iVar1;
  int in_ECX;
  undefined4 uVar2;
  
  iVar1 = *(int *)(in_ECX + 0x184);
  if (*(int *)(in_ECX + 0x120) < 2) {
    if (*(uint *)(in_ECX + 0x80) < *(int *)(in_ECX + 0x118) - 1U) {
      uVar2 = *(undefined4 *)(*(int *)(in_ECX + 0x124) + 0xc);
    }
    else {
      uVar2 = *(undefined4 *)(*(int *)(in_ECX + 0x124) + 0x48);
    }
    *(undefined4 *)(iVar1 + 0x1c) = uVar2;
  }
  else {
    *(undefined4 *)(iVar1 + 0x1c) = 1;
  }
  *(undefined4 *)(iVar1 + 0x14) = 0;
  *(undefined4 *)(iVar1 + 0x18) = 0;
  return;
}


