// Function: FUN_007b1660
// Address: 007b1660


undefined4 __fastcall FUN_007b1660(int param_1)

{
  int iVar1;
  float10 fVar2;
  undefined2 extraout_var;
  undefined4 uVar3;
  undefined2 extraout_var_00;
  float10 fVar4;
  
  iVar1 = **(int **)(*(int *)(param_1 + 8) + 8);
  if (*(char *)(param_1 + 0x14) == '\0') {
    fVar4 = (float10)(**(code **)(iVar1 + 0x6c))();
    fVar2 = (float10)*(float *)(param_1 + 0xc);
    uVar3 = CONCAT22(extraout_var_00,
                     (ushort)(fVar4 < fVar2) << 8 | (ushort)(NAN(fVar4) || NAN(fVar2)) << 10 |
                     (ushort)(fVar4 == fVar2) << 0xe);
    if (fVar4 >= fVar2) {
      *(undefined1 *)(param_1 + 0x14) = 1;
      return uVar3;
    }
  }
  else {
    fVar4 = (float10)(**(code **)(iVar1 + 0x6c))();
    fVar2 = (float10)*(float *)(param_1 + 0x10);
    uVar3 = CONCAT22(extraout_var,
                     (ushort)(fVar4 < fVar2) << 8 | (ushort)(NAN(fVar4) || NAN(fVar2)) << 10 |
                     (ushort)(fVar4 == fVar2) << 0xe);
    if (fVar4 < fVar2 == (fVar4 == fVar2)) {
      return uVar3;
    }
    *(undefined1 *)(param_1 + 0x14) = 0;
  }
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}


