// Function: FUN_00582610
// Address: 00582610


uint __thiscall FUN_00582610(int *param_1,byte *param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  uint in_EAX;
  byte *pbVar6;
  byte *pbVar7;
  uint local_c;
  
  if (param_3 == 0) {
    return in_EAX & 0xffffff00;
  }
  uVar1 = param_1[5];
  if (uVar1 + param_3 <= (uint)param_1[7]) {
    bVar3 = (byte)uVar1 & 7;
    pbVar7 = (byte *)((uVar1 >> 3) + *param_1);
    bVar5 = *pbVar7;
    pbVar7 = pbVar7 + 1;
    local_c = param_3;
    pbVar6 = param_2;
    if (7 < (int)param_3) {
      local_c = param_3 + (param_3 >> 3) * -8;
      bVar4 = bVar5;
      param_2 = (byte *)(param_3 >> 3);
      do {
        bVar5 = *pbVar7;
        pbVar7 = pbVar7 + 1;
        *pbVar6 = bVar4 >> bVar3 | bVar5 << (8 - bVar3 & 0x1f);
        pbVar6 = pbVar6 + 1;
        param_2 = (byte *)((int)param_2 - 1);
        bVar4 = bVar5;
      } while (param_2 != (byte *)0x0);
    }
    if (0 < (int)local_c) {
      *pbVar6 = (*pbVar7 << (8 - bVar3 & 0x1f) | bVar5 >> bVar3) &
                ('\x01' << ((byte)local_c & 0x1f)) - 1U;
    }
    iVar2 = param_1[5];
    param_1[5] = iVar2 + param_3;
    return CONCAT31((int3)(iVar2 + param_3 >> 8),1);
  }
  *(undefined1 *)(param_1 + 8) = 1;
  param_1[9] = 2;
  return uVar1 & 0xffffff00;
}


