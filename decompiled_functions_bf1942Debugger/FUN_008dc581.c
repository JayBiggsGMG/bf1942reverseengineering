/*
 * Program: BF1942_r.exe
 * Function: FUN_008dc581
 * Entry: 008dc581
 * Naming: address-based
 */


undefined4 FUN_008dc581(uint param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined1 *in_ECX;
  uint uVar4;
  
  *(undefined1 *)(param_2 * 0x40 + *(int *)(in_ECX + 0x14) + param_1) = *in_ECX;
  iVar1 = *(int *)(in_ECX + 0x24);
  uVar3 = *(uint *)(iVar1 + 0xc50c);
  while (*(int *)(iVar1 + 0xc508) <= (int)uVar3) {
    iVar1 = *(int *)(in_ECX + 0x20) + param_2;
    iVar2 = *(int *)(in_ECX + 0x18) + param_1;
    FUN_008cbb81(uVar3);
    iVar1 = FUN_008041da(iVar2,iVar1);
    if (iVar1 == 0) break;
    uVar3 = uVar3 - 1;
    iVar1 = *(int *)(in_ECX + 0x24);
  }
  if (*(uint *)(in_ECX + 4) < uVar3) {
    *(uint *)(in_ECX + 4) = uVar3;
    iVar1 = abs(0x20 - param_1);
    iVar2 = abs(0x20 - param_2);
    uVar4 = iVar1 + iVar2;
  }
  else {
    if (uVar3 != *(uint *)(in_ECX + 4)) {
      return 1;
    }
    iVar1 = abs(0x20 - param_1);
    iVar2 = abs(0x20 - param_2);
    uVar4 = iVar1 + iVar2;
    if (*(uint *)(in_ECX + 0x10) <= uVar4) {
      return 1;
    }
  }
  *(uint *)(in_ECX + 0x10) = uVar4;
  uVar4 = -(uint)(uVar3 != 0) & 1 << ((byte)uVar3 - 1 & 0x1f);
  uVar3 = ~((1 << ((byte)uVar3 & 0x1f)) - 1U);
  *(uint *)(in_ECX + 8) = (uVar3 & param_1) + uVar4;
  *(uint *)(in_ECX + 0xc) = (uVar3 & param_2) + uVar4;
  return 1;
}


