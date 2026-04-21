// Original: build_tree
// Cleaned: build
// Address: 0x08101030


void build_tree(int param_1,int *param_2)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_1c;
  
  iVar6 = 0;
  local_1c = -1;
  iVar3 = *param_2;
  iVar7 = *(int *)param_2[2];
  iVar5 = ((int *)param_2[2])[3];
  *(undefined4 *)(param_1 + 0x1448) = 0;
  *(undefined4 *)(param_1 + 0x144c) = 0x23d;
  if (0 < iVar5) {
    do {
      if (*(short *)(iVar3 + iVar6 * 4) == 0) {
        *(undefined2 *)(iVar3 + 2 + iVar6 * 4) = 0;
      }
      else {
        iVar4 = *(int *)(param_1 + 0x1448) + 1;
        *(undefined1 *)(param_1 + 0x1450 + iVar6) = 0;
        *(int *)(param_1 + 0x1448) = iVar4;
        *(int *)(param_1 + 0xb54 + iVar4 * 4) = iVar6;
        local_1c = iVar6;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar5);
  }
  iVar6 = *(int *)(param_1 + 0x1448);
  while (iVar6 < 2) {
    iVar4 = 0;
    *(int *)(param_1 + 0x1448) = iVar6 + 1;
    if (local_1c < 2) {
      iVar4 = local_1c + 1;
      local_1c = iVar4;
    }
    *(int *)(param_1 + 0xb54 + (iVar6 + 1) * 4) = iVar4;
    *(undefined2 *)(iVar3 + iVar4 * 4) = 1;
    *(undefined1 *)(param_1 + 0x1450 + iVar4) = 0;
    *(int *)(param_1 + 0x16a0) = *(int *)(param_1 + 0x16a0) + -1;
    if (iVar7 != 0) {
      *(uint *)(param_1 + 0x16a4) =
           *(int *)(param_1 + 0x16a4) - (uint)*(ushort *)(iVar7 + 2 + iVar4 * 4);
    }
    iVar6 = *(int *)(param_1 + 0x1448);
  }
  param_2[1] = local_1c;
  iVar7 = *(int *)(param_1 + 0x1448);
  iVar4 = -(iVar7 >> 0x1f);
  iVar6 = iVar7 / 2;
  if (0 < iVar7 / 2) {
    do {
      iVar7 = iVar6 + -1;
      iVar4 = pqdownheap(param_1,iVar3,iVar6,iVar4);
      iVar6 = iVar7;
    } while (0 < iVar7);
    iVar7 = *(int *)(param_1 + 0x1448);
  }
  do {
    iVar6 = *(int *)(param_1 + 0xb58);
    *(undefined4 *)(param_1 + 0xb58) = *(undefined4 *)(param_1 + 0xb54 + iVar7 * 4);
    *(int *)(param_1 + 0x1448) = iVar7 + -1;
    pqdownheap(param_1,iVar3,1,iVar7 + -1);
    iVar7 = *(int *)(param_1 + 0x144c);
    iVar4 = *(int *)(param_1 + 0xb58);
    *(int *)(param_1 + 0xb50 + iVar7 * 4) = iVar6;
    iVar7 = iVar7 + -2;
    *(int *)(param_1 + 0x144c) = iVar7;
    *(int *)(param_1 + 0xb54 + iVar7 * 4) = iVar4;
    *(short *)(iVar3 + iVar5 * 4) = *(short *)(iVar3 + iVar4 * 4) + *(short *)(iVar3 + iVar6 * 4);
    bVar1 = *(byte *)(param_1 + 0x1450 + iVar6);
    bVar2 = *(byte *)(param_1 + 0x1450 + iVar4);
    if (bVar2 <= bVar1) {
      bVar2 = bVar1;
    }
    *(byte *)(param_1 + 0x1450 + iVar5) = bVar2 + 1;
    *(short *)(iVar3 + 2 + iVar4 * 4) = (short)iVar5;
    *(short *)(iVar3 + 2 + iVar6 * 4) = (short)iVar5;
    *(int *)(param_1 + 0xb58) = iVar5;
    iVar5 = iVar5 + 1;
    pqdownheap(param_1,iVar3,1,iVar4);
    iVar7 = *(int *)(param_1 + 0x1448);
  } while (1 < iVar7);
  iVar7 = *(int *)(param_1 + 0x144c) + -1;
  *(int *)(param_1 + 0x144c) = iVar7;
  *(undefined4 *)(param_1 + 0xb54 + iVar7 * 4) = *(undefined4 *)(param_1 + 0xb58);
  gen_bitlen(param_1,param_2,iVar7,iVar7);
  gen_codes(iVar3,local_1c,param_1 + 0xb34);
  return;
}

