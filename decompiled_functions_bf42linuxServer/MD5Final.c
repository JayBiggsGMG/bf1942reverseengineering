// Original: MD5Final
// Cleaned: MD5Final
// Address: 0x080E1B20


/* MD5Final(MD5_CTX*) */

void MD5Final(MD5_CTX *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  ulong local_4c [14];
  uint local_14;
  undefined4 local_10;
  
  local_14 = *(uint *)param_1;
  local_10 = *(undefined4 *)(param_1 + 4);
  iVar7 = 0x38;
  uVar6 = local_14 >> 3 & 0x3f;
  if (0x37 < uVar6) {
    iVar7 = 0x78;
  }
  uVar8 = 0;
  MD5Update(param_1,PADDING,iVar7 - uVar6);
  iVar7 = 0;
  do {
    iVar2 = iVar7 + 0x1b;
    iVar3 = iVar7 + 0x1a;
    iVar4 = iVar7 + 0x19;
    iVar5 = iVar7 + 0x18;
    iVar7 = iVar7 + 4;
    local_4c[uVar8] =
         (uint)(byte)param_1[iVar2] << 0x18 | (uint)(byte)param_1[iVar3] << 0x10 |
         (uint)(byte)param_1[iVar4] << 8 | (uint)(byte)param_1[iVar5];
    uVar8 = uVar8 + 1;
  } while (uVar8 < 0xe);
  uVar6 = 0;
  Transform((ulong *)(param_1 + 8),local_4c);
  iVar7 = 0;
  do {
    param_1[iVar7 + 0x58] = param_1[uVar6 * 4 + 8];
    uVar1 = *(undefined4 *)(param_1 + uVar6 * 4 + 8);
    uVar6 = uVar6 + 1;
    param_1[iVar7 + 0x59] = SUB41((uint)uVar1 >> 8,0);
    param_1[iVar7 + 0x5a] = SUB41((uint)uVar1 >> 0x10,0);
    param_1[iVar7 + 0x5b] = SUB41((uint)uVar1 >> 0x18,0);
    iVar7 = iVar7 + 4;
  } while (uVar6 < 4);
  return;
}

