// Function: FUN_00613e90
// Address: 00613e90


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __thiscall FUN_00613e90(int param_1,undefined4 *param_2,float param_3,float param_4)

{
  char *pcVar1;
  float fVar2;
  char cVar3;
  bool bVar4;
  bool bVar5;
  float fVar6;
  uint uVar7;
  uint uVar8;
  ushort uVar9;
  undefined2 uVar10;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  bool bVar11;
  float10 fVar12;
  undefined1 local_40 [64];
  
  *param_2 = 0x3f800000;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  param_2[5] = 0x3f800000;
  param_2[6] = 0;
  param_2[7] = 0;
  bVar11 = DAT_009c9664 != 0;
  param_2[8] = 0;
  param_2[9] = 0;
  param_2[10] = 0x3f800000;
  param_2[0xb] = 0;
  param_2[0xc] = 0;
  param_2[0xd] = 0;
  param_2[0xe] = 0;
  param_2[0xf] = 0x3f800000;
  uVar8 = 0x3f800000;
  if (bVar11) {
    uVar8 = *(uint *)(param_1 + 0x20);
    if ((((-1 < (int)uVar8) && (uVar8 != 0)) &&
        (uVar7 = FUN_00612dd0(uVar8), uVar8 = uVar7, uVar7 != 0)) &&
       (cVar3 = *(char *)(param_1 + 0x15), cVar3 != -1)) {
      pcVar1 = (char *)(cVar3 * 0x44 + 0x58 + uVar7);
      if (*pcVar1 == '\0') {
        *(undefined4 *)(param_1 + 8) = 0;
        *(undefined4 *)(param_1 + 0xc) = 0xc1a00000;
        *(undefined1 *)(param_1 + 0x15) = 0xff;
        uVar8 = FUN_0079b040();
        if (((((char)uVar8 != '\0') && (uVar8 = FUN_006129f0(), (char)uVar8 != '\0')) &&
            (*(int *)(uVar7 + 0x38) == -1)) && (*(char *)(uVar7 + 9) == '\0')) {
          uVar8 = FUN_00612840(0);
        }
      }
      else if (-1 < cVar3) {
        uVar9 = (ushort)(uVar7 >> 0x10);
        uVar8 = (uint)uVar9 << 0x10;
        if ((_DAT_008c41ac < *(float *)(pcVar1 + 4)) &&
           (uVar8 = (uint)uVar9 << 0x10, *(float *)(param_1 + 0xc) < _DAT_008fd82c)) {
          uVar8 = *(uint *)(pcVar1 + 4);
          *(uint *)(param_1 + 0xc) = uVar8;
        }
        fVar2 = param_3 + *(float *)(param_1 + 8);
        fVar6 = *(float *)(param_1 + 0xc) - param_3;
        *(float *)(param_1 + 8) = fVar2;
        *(float *)(param_1 + 0xc) = fVar6;
        if ((_DAT_008c41ac < *(float *)(pcVar1 + 4)) &&
           (fVar6 < _DAT_008c41ac != (fVar6 == _DAT_008c41ac))) {
          uVar8 = FUN_00612840(0);
          return uVar8 & 0xffffff00;
        }
        if (*(char *)(param_1 + 0x14) == '\0') {
          if ((_DAT_008c41ac < *(float *)(pcVar1 + 0x3c)) &&
             (fVar6 = *(float *)(param_1 + 0x10) - param_3 * *(float *)(pcVar1 + 0x3c),
             *(float *)(param_1 + 0x10) = fVar6, fVar6 < _DAT_008d5bc4)) {
            *(undefined4 *)(param_1 + 0x10) = 0;
            *(char *)(param_1 + 0x15) = cVar3 + '\x01';
            *(undefined1 *)(param_1 + 0x14) = 1;
          }
        }
        else if ((*(float *)(pcVar1 + 0x38) <= _DAT_008c41ac) ||
                (fVar6 = param_3 * *(float *)(pcVar1 + 0x38) + *(float *)(param_1 + 0x10),
                *(float *)(param_1 + 0x10) = fVar6, _DAT_008c53c8 <= fVar6)) {
          *(undefined4 *)(param_1 + 0x10) = 0x3f800000;
          *(undefined1 *)(param_1 + 0x14) = 0;
        }
        uVar8 = uVar8 & 0xffff0000;
        if (*(float *)(param_1 + 0x10) < *(float *)(pcVar1 + 0x40)) {
          uVar8 = *(uint *)(pcVar1 + 0x40);
          *(uint *)(param_1 + 0x10) = uVar8;
        }
        param_4 = param_4 * *(float *)(param_1 + 0x10);
        uVar10 = (undefined2)(uVar8 >> 0x10);
        if (*(float *)(pcVar1 + 8) != _DAT_008c41ac) {
          fVar12 = (float10)fsin((float10)fVar2 * (float10)*(float *)(pcVar1 + 0xc));
          FUN_004f7ca0((float)((float10)param_4 * (float10)*(float *)(pcVar1 + 8) * fVar12));
          FUN_0040d510(local_40);
          uVar10 = extraout_var;
        }
        if (*(float *)(pcVar1 + 0x10) != _DAT_008c41ac) {
          fVar12 = (float10)fsin((float10)*(float *)(pcVar1 + 0x14) *
                                 (float10)*(float *)(param_1 + 8));
          FUN_004625c0((float)((float10)param_4 * (float10)*(float *)(pcVar1 + 0x10) * fVar12));
          FUN_0040d510(local_40);
          uVar10 = extraout_var_00;
        }
        if (*(float *)(pcVar1 + 0x18) != _DAT_008c41ac) {
          fVar12 = (float10)fsin((float10)*(float *)(pcVar1 + 0x1c) *
                                 (float10)*(float *)(param_1 + 8));
          FUN_0040e440((float)((float10)param_4 * (float10)*(float *)(pcVar1 + 0x18) * fVar12));
          FUN_0040d510(local_40);
          uVar10 = extraout_var_01;
        }
        if (*(float *)(pcVar1 + 0x28) != _DAT_008c41ac) {
          fVar12 = (float10)fsin((float10)*(float *)(pcVar1 + 0x2c) *
                                 (float10)*(float *)(param_1 + 8));
          param_2[0xc] = (float)((float10)param_4 * (float10)*(float *)(pcVar1 + 0x28) * fVar12 +
                                (float10)(float)param_2[0xc]);
        }
        if (*(float *)(pcVar1 + 0x20) != _DAT_008c41ac) {
          fVar12 = (float10)fsin((float10)*(float *)(pcVar1 + 0x24) *
                                 (float10)*(float *)(param_1 + 8));
          param_2[0xd] = (float)((float10)param_4 * (float10)*(float *)(pcVar1 + 0x20) * fVar12 +
                                (float10)(float)param_2[0xd]);
        }
        fVar2 = *(float *)(pcVar1 + 0x30);
        bVar11 = NAN(_DAT_008c41ac);
        bVar4 = fVar2 < _DAT_008c41ac;
        bVar5 = fVar2 == _DAT_008c41ac;
        if (!bVar5) {
          fVar12 = (float10)fsin((float10)*(float *)(pcVar1 + 0x34) *
                                 (float10)*(float *)(param_1 + 8));
          param_2[0xe] = (float)((float10)param_4 * (float10)*(float *)(pcVar1 + 0x30) * fVar12 +
                                (float10)(float)param_2[0xe]);
        }
        return CONCAT31((int3)(CONCAT22(uVar10,(ushort)bVar4 << 8 |
                                               (ushort)(NAN(fVar2) || bVar11) << 10 |
                                               (ushort)bVar5 << 0xe) >> 8),1);
      }
    }
  }
  return uVar8 & 0xffffff00;
}


