/*
 * Program: BF1942_r.exe
 * Function: FUN_006aa6b1
 * Entry: 006aa6b1
 * Naming: address-based
 */


undefined4 FUN_006aa6b1(int param_1)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  uint uVar4;
  
  uVar2 = *(byte *)(param_1 + 1) & 0x3f;
  uVar4 = uVar2 - *(int *)(*(int *)(in_ECX + 0xbc) + 0x60);
  if ((uVar4 == 0) || (uVar4 = uVar4 & 0x3f, 0x1f < uVar4)) {
    uVar3 = 0xb;
  }
  else {
    if (1 < uVar4) {
      piVar1 = (int *)(*(int *)(in_ECX + 0xbc) + 0x84);
      *piVar1 = *piVar1 + (uVar4 - 1);
      piVar1 = (int *)(*(int *)(in_ECX + 0xbc) + 0xf0);
      *piVar1 = *piVar1 << ((char)uVar4 - 1U & 0x1f);
    }
    piVar1 = (int *)(*(int *)(in_ECX + 0xbc) + 0x84);
    *piVar1 = *piVar1 + 1;
    piVar1 = (int *)(*(int *)(in_ECX + 0xbc) + 0xf0);
    *piVar1 = *piVar1 << 1;
    *(uint *)(*(int *)(in_ECX + 0xbc) + 0x60) = uVar2;
    uVar3 = 0;
  }
  *(undefined4 *)(in_ECX + 0xc0) = 0;
  return uVar3;
}


