// Original: gen_codes
// Cleaned: gen::codes
// Address: 0x08100FB0


void gen_codes(int param_1,uint param_2,int param_3)

{
  ushort uVar1;
  uint uVar2;
  short sVar3;
  undefined2 uVar4;
  int iVar5;
  short asStack_3c [22];
  
  sVar3 = 0;
  iVar5 = 1;
  do {
    sVar3 = (sVar3 + *(short *)(param_3 + -2 + iVar5 * 2)) * 2;
    asStack_3c[iVar5] = sVar3;
    iVar5 = iVar5 + 1;
  } while (iVar5 < 0x10);
  iVar5 = 0;
  if (param_2 < 0x80000000) {
    do {
      uVar1 = *(ushort *)(param_1 + 2 + iVar5 * 4);
      uVar2 = (uint)uVar1;
      if (uVar1 != 0) {
        sVar3 = asStack_3c[uVar2];
        asStack_3c[uVar2] = sVar3 + 1;
        uVar4 = bi_reverse(sVar3,uVar2,uVar1,uVar1);
        *(undefined2 *)(param_1 + iVar5 * 4) = uVar4;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 <= (int)param_2);
  }
  return;
}

