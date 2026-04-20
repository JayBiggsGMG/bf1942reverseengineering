/*
 * Program: Battlefield 1942
 * Function: FUN_0035fcdc
 * Entry: 0035fcdc
 * Naming: address-based
 */


void FUN_0035fcdc(int *param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  ushort *puVar4;
  ulonglong uVar5;
  ushort *puVar6;
  int iVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  
  uVar2 = param_1[9];
  uVar10 = (ulonglong)uVar2;
  while( true ) {
    uVar5 = (ulonglong)(uint)param_1[0x19];
    uVar8 = ((ulonglong)(uint)param_1[0xd] - (ulonglong)(uint)param_1[0x1b]) - uVar5;
    if (((uVar8 != 0) || (uVar5 != 0)) || (uVar9 = uVar10, (ulonglong)(uint)param_1[0x1b] != 0)) {
      if ((uVar8 + 0x10000 & 0xffffffff) == 0xffff) {
        uVar9 = uVar8 - 1;
      }
      else {
        uVar9 = uVar8;
        if (((uVar10 + (uint)param_1[9]) - 0x106 & 0xffffffff) <= uVar5) {
          _memcpy((void *)param_1[0xc],(void *)(param_1[0xc] + uVar2),uVar2);
          param_1[0x1a] = param_1[0x1a] - uVar2;
          param_1[0x19] = param_1[0x19] - uVar2;
          param_1[0x15] = param_1[0x15] - uVar2;
          uVar5 = (ulonglong)(uint)param_1[0x11];
          puVar6 = (ushort *)(param_1[0xf] + param_1[0x11] * 2);
          do {
            puVar4 = puVar6 + -1;
            uVar5 = uVar5 - 1;
            puVar6 = puVar6 + -1;
            *puVar6 = *puVar4 - (short)uVar2 & -(ushort)(uVar10 <= *puVar4);
          } while (uVar5 != 0);
          puVar6 = (ushort *)(param_1[0xe] + uVar2 * 2);
          uVar5 = uVar10;
          do {
            puVar4 = puVar6 + -1;
            uVar5 = uVar5 - 1;
            puVar6 = puVar6 + -1;
            *puVar6 = *puVar4 - (short)uVar2 & -(ushort)(uVar10 <= *puVar4);
          } while (uVar5 != 0);
          uVar9 = uVar8 + uVar10;
        }
      }
    }
    if (*(int *)(*param_1 + 4) == 0) break;
    iVar7 = FUN_0035f970(*param_1,(ulonglong)(uint)param_1[0x1b] +
                                  (ulonglong)(uint)param_1[0xc] + (ulonglong)(uint)param_1[0x19],
                         uVar9);
    iVar3 = param_1[0x1b];
    param_1[0x1b] = iVar3 + iVar7;
    if (2 < (uint)(iVar3 + iVar7)) {
      bVar1 = *(byte *)(param_1[0xc] + param_1[0x19]);
      param_1[0x10] = (uint)bVar1;
      param_1[0x10] =
           param_1[0x13] &
           ((uint)bVar1 << (param_1[0x14] & 0x3fU) ^
           (uint)*(byte *)(param_1[0xc] + param_1[0x19] + 1));
    }
    if (0x105 < (uint)param_1[0x1b]) {
      return;
    }
    if (*(int *)(*param_1 + 4) == 0) {
      return;
    }
  }
  return;
}


