// Original: fill_window
// Cleaned: fill::window
// Address: 0x080FC3D0


void fill_window(int *param_1)

{
  uint __n;
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  ushort *puVar6;
  ushort uVar7;
  uint local_14;
  
  __n = param_1[9];
  uVar5 = param_1[0x1b];
  while( true ) {
    uVar1 = param_1[0x19];
    uVar2 = (param_1[0xd] - uVar5) - uVar1;
    if (((uVar2 != 0) || (uVar1 != 0)) || (local_14 = __n, uVar5 != 0)) {
      if (uVar2 == 0xffffffff) {
        local_14 = 0xfffffffe;
      }
      else {
        local_14 = uVar2;
        if ((__n + param_1[9]) - 0x106 <= uVar1) {
          memcpy((void *)param_1[0xc],(void *)(__n + param_1[0xc]),__n);
          iVar4 = param_1[0x11];
          param_1[0x1a] = param_1[0x1a] - __n;
          param_1[0x19] = param_1[0x19] - __n;
          param_1[0x15] = param_1[0x15] - __n;
          puVar6 = (ushort *)(param_1[0xf] + iVar4 * 2);
          do {
            puVar6 = puVar6 + -1;
            uVar7 = 0;
            if (__n <= *puVar6) {
              uVar7 = *puVar6 - (short)__n;
            }
            iVar4 = iVar4 + -1;
            *puVar6 = uVar7;
          } while (iVar4 != 0);
          puVar6 = (ushort *)(param_1[0xe] + __n * 2);
          uVar5 = __n;
          do {
            puVar6 = puVar6 + -1;
            uVar7 = 0;
            if (__n <= *puVar6) {
              uVar7 = *puVar6 - (short)__n;
            }
            uVar5 = uVar5 - 1;
            *puVar6 = uVar7;
          } while (uVar5 != 0);
          local_14 = uVar2 + __n;
        }
      }
    }
    iVar4 = *(int *)(*param_1 + 4);
    if (iVar4 == 0) break;
    iVar3 = read_buf(*param_1,param_1[0x19] + param_1[0xc] + param_1[0x1b],local_14,iVar4);
    iVar4 = param_1[0x1b];
    param_1[0x1b] = iVar3 + iVar4;
    if (2 < (uint)(iVar3 + iVar4)) {
      uVar5 = (uint)*(byte *)(param_1[0x19] + param_1[0xc]);
      param_1[0x10] = uVar5;
      param_1[0x10] =
           (uVar5 << ((byte)param_1[0x14] & 0x1f) ^
           (uint)*(byte *)(param_1[0x19] + 1 + param_1[0xc])) & param_1[0x13];
    }
    uVar5 = param_1[0x1b];
    if (0x105 < uVar5) {
      return;
    }
    if (*(int *)(*param_1 + 4) == 0) {
      return;
    }
  }
  return;
}

