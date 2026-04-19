// Function: FUN_007effe0
// Address: 007effe0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall
FUN_007effe0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,float param_5)

{
  float fVar1;
  ushort extraout_var;
  int iVar2;
  ushort uVar4;
  undefined4 uVar3;
  float10 fVar5;
  
  iVar2 = *(int *)(param_1 + 4);
  if (iVar2 == 0) {
    return 1;
  }
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    fVar5 = (float10)(**(code **)(**(int **)(param_1 + 8) + 0x5c))(param_2);
    iVar2 = (uint)extraout_var << 0x10;
    if (fVar5 == (float10)_DAT_008c41ac) {
      uVar4 = extraout_var;
      if ((_DAT_008c41ac < *(float *)(param_1 + 0x14)) &&
         ((*(float *)(param_1 + 0x10) == _DAT_008c41ac ||
          (fVar1 = *(float *)(param_1 + 0x14) - param_5 / *(float *)(param_1 + 0x10),
          *(float *)(param_1 + 0x14) = fVar1, fVar1 < _DAT_008c41ac)))) {
        *(undefined4 *)(param_1 + 0x14) = 0;
      }
      goto LAB_007f0093;
    }
  }
  uVar4 = (ushort)((uint)iVar2 >> 0x10);
  if ((*(float *)(param_1 + 0x14) < _DAT_008c53c8) &&
     ((*(float *)(param_1 + 0xc) == _DAT_008c41ac ||
      (fVar1 = param_5 / *(float *)(param_1 + 0xc) + *(float *)(param_1 + 0x14),
      *(float *)(param_1 + 0x14) = fVar1, _DAT_008c53c8 < fVar1)))) {
    *(undefined4 *)(param_1 + 0x14) = 0x3f800000;
  }
LAB_007f0093:
  fVar1 = *(float *)(param_1 + 0x14);
  if (fVar1 != _DAT_008c41ac) {
    uVar3 = (**(code **)(**(int **)(param_1 + 4) + 0x58))(param_2,param_3,param_4,param_5);
    return uVar3;
  }
  return CONCAT31((int3)(CONCAT22(uVar4,(ushort)(fVar1 < _DAT_008c41ac) << 8 |
                                        (ushort)(NAN(fVar1) || NAN(_DAT_008c41ac)) << 10 |
                                        (ushort)(fVar1 == _DAT_008c41ac) << 0xe) >> 8),1);
}


