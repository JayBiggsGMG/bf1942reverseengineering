// Original: ptr_check
// Cleaned: ptr::check
// Address: 0x080E1E70


uint __regparm3 ptr_check(undefined4 param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  bool bVar8;
  undefined1 local_5c;
  int local_5b [3];
  int local_4c [9];
  undefined4 auStack_28 [6];
  
  iVar3 = 0;
  do {
    (&local_5c)[iVar3] = (char)iVar3;
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x10);
  iVar3 = __lzo_align_gap(local_4c,4,param_1,param_1);
  piVar6 = (int *)((int)local_4c + iVar3);
  uVar2 = (int)piVar6 - (int)local_4c;
  uVar2 = (uVar2 ^ 0xffffffff) >> 0x1f & (3 < (int)uVar2) - 1;
  if (uVar2 != 0) {
    iVar4 = 7;
    do {
      iVar4 = iVar4 + -1;
    } while (-1 < iVar4);
  }
  if (uVar2 == 1) {
    iVar4 = 0;
    do {
      piVar6[iVar4] = (int)piVar6;
      iVar4 = iVar4 + 1;
    } while (iVar4 < 10);
    iVar5 = 1;
    puVar7 = (undefined4 *)((int)local_4c + iVar3 + 4);
    for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar7 = 0;
      puVar7 = puVar7 + 1;
    }
    bVar8 = (int *)*piVar6 == piVar6;
    do {
      piVar1 = piVar6 + iVar5;
      iVar5 = iVar5 + 1;
      bVar8 = (bool)(bVar8 & *piVar1 == 0);
    } while (iVar5 < 9);
    uVar2 = 0;
    if ((bool)(bVar8 & *(int **)((int)auStack_28 + iVar3) == piVar6)) {
      iVar3 = __lzo_align_gap(local_5b,4,0,0);
      piVar6 = (int *)((int)local_5b + iVar3);
      uVar2 = 0;
      if ((((((uint)piVar6 & 3) == 0 && iVar3 != -1) && local_5b <= piVar6) && iVar3 + 1U < 5) &&
          piVar6 < local_5b + 1) {
        uVar2 = (*(int *)((int)local_5b + iVar3) == 0) - 1 & 1 &
                (*(int *)((int)local_5b + iVar3 + 4) == 0) - 1;
      }
    }
  }
  return uVar2;
}

