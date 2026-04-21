// Original: MD5Update
// Cleaned: MD5Update
// Address: 0x080E1A70


/* MD5Update(MD5_CTX*, unsigned char*, unsigned int) */

void MD5Update(MD5_CTX *param_1,uchar *param_2,uint param_3)

{
  MD5_CTX MVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  ulong local_5c [19];
  
  uVar2 = *(uint *)param_1;
  uVar9 = uVar2 + param_3 * 8;
  uVar8 = uVar2 >> 3 & 0x3f;
  if (uVar9 < uVar2) {
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  }
  *(uint *)param_1 = uVar9;
  *(uint *)(param_1 + 4) = *(int *)(param_1 + 4) + (param_3 >> 0x1d);
  while (param_3 = param_3 - 1, param_3 != 0xffffffff) {
    MVar1 = (MD5_CTX)*param_2;
    param_2 = param_2 + 1;
    param_1[uVar8 + 0x18] = MVar1;
    uVar8 = uVar8 + 1;
    if (uVar8 == 0x40) {
      uVar9 = 0;
      iVar7 = 0;
      do {
        iVar3 = iVar7 + 0x1b;
        iVar4 = iVar7 + 0x1a;
        iVar5 = iVar7 + 0x19;
        iVar6 = iVar7 + 0x18;
        iVar7 = iVar7 + 4;
        local_5c[uVar9] =
             (uint)(byte)param_1[iVar3] << 0x18 | (uint)(byte)param_1[iVar4] << 0x10 |
             (uint)(byte)param_1[iVar5] << 8 | (uint)(byte)param_1[iVar6];
        uVar9 = uVar9 + 1;
      } while (uVar9 < 0x10);
      Transform((ulong *)(param_1 + 8),local_5c);
      uVar8 = 0;
    }
  }
  return;
}

