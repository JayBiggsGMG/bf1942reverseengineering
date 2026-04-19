// Function: FUN_004b4910
// Address: 004b4910


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __fastcall FUN_004b4910(int param_1)

{
  float10 fVar1;
  undefined4 in_EAX;
  uint uVar2;
  undefined2 extraout_var;
  float10 fVar3;
  
  if (DAT_0095f8d4 != (int *)0x0) {
    uVar2 = (**(code **)(*DAT_0095f8d4 + 8))(DAT_008c578c);
    in_EAX = 0;
    if (uVar2 != 0) goto LAB_004b495f;
  }
  uVar2 = CONCAT31((int3)((uint)in_EAX >> 8),*(char *)(param_1 + 0x70));
  if (*(char *)(param_1 + 0x70) != '\0') {
    fVar3 = (float10)FUN_00581960();
    fVar3 = fVar3 - (float10)*(double *)(param_1 + 0x78);
    fVar1 = (float10)_DAT_008dc0b8;
    uVar2 = CONCAT22(extraout_var,
                     (ushort)(fVar3 < fVar1) << 8 | (ushort)(NAN(fVar3) || NAN(fVar1)) << 10 |
                     (ushort)(fVar3 == fVar1) << 0xe);
    if (fVar3 < fVar1) {
      return CONCAT31((int3)(uVar2 >> 8),1);
    }
    *(undefined4 *)(param_1 + 0x78) = 0;
    *(undefined4 *)(param_1 + 0x7c) = 0xc0590000;
    *(undefined1 *)(param_1 + 0x70) = 0;
  }
LAB_004b495f:
  return uVar2 & 0xffffff00;
}


