// Original: _tr_tally
// Cleaned: tr::tally
// Address: 0x08102220


bool _tr_tally(int param_1,int param_2,int param_3)

{
  short *psVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *(int *)(param_1 + 0x1698);
  iVar4 = *(int *)(param_1 + 0x1690);
  *(short *)(*(int *)(param_1 + 0x169c) + iVar3 * 2) = (short)param_2;
  *(char *)(iVar3 + iVar4) = (char)param_3;
  *(int *)(param_1 + 0x1698) = *(int *)(param_1 + 0x1698) + 1;
  if (param_2 == 0) {
    psVar1 = (short *)(param_1 + 0x8c + param_3 * 4);
    *psVar1 = *psVar1 + 1;
  }
  else {
    *(int *)(param_1 + 0x16a8) = *(int *)(param_1 + 0x16a8) + 1;
    psVar1 = (short *)(param_1 + 0x490 + (uint)(byte)_length_code[param_3] * 4);
    *psVar1 = *psVar1 + 1;
    if (param_2 - 1U < 0x100) {
      bVar2 = (&DAT_08670d3f)[param_2];
    }
    else {
      bVar2 = _dist_code[(param_2 - 1U >> 7) + 0x100];
    }
    psVar1 = (short *)((uint)bVar2 * 4 + 0x980 + param_1);
    *psVar1 = *psVar1 + 1;
  }
  return *(int *)(param_1 + 0x1698) == *(int *)(param_1 + 0x1694) + -1;
}

