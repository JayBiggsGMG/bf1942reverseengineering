// Original: inflateEnd
// Cleaned: inflateEnd
// Address: 0x080FF9E0


undefined4 inflateEnd(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  code *pcVar4;
  
  if (((param_1 == 0) || (iVar3 = *(int *)(param_1 + 0x1c), iVar3 == 0)) ||
     (pcVar4 = *(code **)(param_1 + 0x24), pcVar4 == (code *)0x0)) {
    uVar2 = 0xfffffffe;
  }
  else {
    iVar1 = *(int *)(iVar3 + 0x14);
    if (iVar1 != 0) {
      iVar3 = inflate_blocks_free(*(undefined4 *)(iVar3 + 0x14),param_1,iVar1,iVar1);
      pcVar4 = *(code **)(param_1 + 0x24);
    }
    (*pcVar4)(*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x1c),iVar3,iVar3);
    *(undefined4 *)(param_1 + 0x1c) = 0;
    uVar2 = 0;
  }
  return uVar2;
}

