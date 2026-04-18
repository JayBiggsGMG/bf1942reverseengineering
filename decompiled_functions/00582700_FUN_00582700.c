// Function: FUN_00582700
// Address: 00582700


undefined4 __thiscall FUN_00582700(int *param_1,byte *param_2,uint param_3)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  
  if ((param_3 != 0) && ((char)param_1[8] == '\0')) {
    uVar3 = param_1[6];
    uVar1 = uVar3 + param_3;
    if ((uVar1 <= (uint)(param_1[1] << 3)) && ((param_1[3] == 0 || (uVar1 <= (uint)param_1[3])))) {
      pbVar10 = (byte *)((uVar1 - 1 >> 3) + *param_1);
      pbVar9 = (byte *)((uVar3 >> 3) + *param_1);
      bVar2 = *pbVar10;
      bVar4 = (byte)uVar3 & 7;
      bVar6 = (byte)(0xff >> (-(char)uVar1 & 7U));
      *pbVar9 = (byte)(0xff >> (8 - bVar4 & 0x1f)) & *pbVar9 | *param_2 << bVar4;
      pbVar8 = param_2 + 1;
      bVar5 = *param_2;
      while (pbVar9 = pbVar9 + 1, pbVar9 <= pbVar10) {
        if (param_2 + (param_3 >> 3) < pbVar8) {
          bVar7 = 0;
        }
        else {
          bVar7 = *pbVar8;
          pbVar8 = pbVar8 + 1;
        }
        *pbVar9 = bVar5 >> (8 - bVar4 & 0x1f) | bVar7 << bVar4;
        bVar5 = bVar7;
      }
      *pbVar10 = bVar6 & *pbVar10 | ~bVar6 & bVar2;
      param_3 = param_1[6] + param_3;
      param_1[6] = param_3;
      if ((uint)param_1[7] < param_3) {
        param_1[7] = param_3;
      }
      return 1;
    }
    *(undefined1 *)(param_1 + 8) = 1;
    param_1[9] = 1;
  }
  return 0;
}


