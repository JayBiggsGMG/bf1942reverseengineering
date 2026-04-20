/*
 * Program: BF1942_r.exe
 * Function: FUN_005bac51
 * Entry: 005bac51
 * Naming: address-based
 */


uint FUN_005bac51(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined2 extraout_var;
  int *in_ECX;
  float10 fVar7;
  float10 fVar8;
  undefined1 *puVar9;
  undefined1 local_10 [12];
  
  piVar2 = (int *)thunk_FUN_004204e0();
  if (*(char *)(in_ECX[0x47] + 0x1ed) == '\0') {
    return in_ECX[0x47] & 0xffffff00;
  }
  iVar1 = piVar2[0x26];
  iVar3 = (**(code **)(*piVar2 + 0x38))();
  if (iVar1 != iVar3) {
    uVar4 = FUN_0057b6bd();
    uVar5 = FUN_0057b6bd();
    if (uVar4 != uVar5) goto LAB_005baca5;
  }
  uVar5 = in_ECX[0x48];
  if ((piVar2[0x2b] == uVar5) || (uVar5 == 0)) {
    uVar6 = (**(code **)(*(int *)piVar2[0x26] + 0x34))();
    puVar9 = local_10;
    (**(code **)(*in_ECX + 0x34))(puVar9,uVar6);
    thunk_FUN_0046e4f4(puVar9,uVar6);
    fVar7 = (float10)thunk_FUN_00428c37();
    fVar8 = (float10)thunk_FUN_004273e3((float)fVar7);
    fVar7 = (float10)*(float *)(in_ECX[0x47] + 0x1e4);
    uVar5 = CONCAT22(extraout_var,
                     (ushort)(fVar8 < fVar7) << 8 | (ushort)(NAN(fVar8) || NAN(fVar7)) << 10 |
                     (ushort)(fVar8 == fVar7) << 0xe);
    if (fVar8 < fVar7 || (fVar8 == fVar7) != 0) {
      if (0.0 < *(float *)(in_ECX[0x47] + 0x250)) {
        return 1;
      }
      return 0;
    }
  }
LAB_005baca5:
  return uVar5 & 0xffffff00;
}


