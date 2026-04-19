// Function: FUN_00541740
// Address: 00541740


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00541740(int *param_1)

{
  float fVar1;
  int *piVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  float *pfVar9;
  ushort uVar10;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  undefined4 uStack_1c;
  float fStack_18;
  float fStack_14;
  undefined4 uStack_10;
  
  FUN_00508de0();
  piVar6 = (int *)FUN_00406840();
  if (piVar6 != (int *)0x0) {
    (**(code **)(*piVar6 + 0x74))();
  }
  FUN_005416c0(0,0,0);
  iVar7 = (**(code **)(*DAT_0097d764 + 0x74))();
  FUN_005093c0(0x2000000);
  iVar8 = (**(code **)(*param_1 + 0x3c))();
  fStack_24 = *(float *)(iVar8 + 0x30);
  fStack_20 = *(float *)(iVar8 + 0x34);
  uStack_1c = *(undefined4 *)(iVar8 + 0x38);
  fStack_18 = *(float *)(iVar8 + 0x30);
  uStack_10 = *(undefined4 *)(iVar8 + 0x38);
  fStack_14 = *(float *)(iVar8 + 0x34);
  (**(code **)(*DAT_0097d764 + 0x38))
            (&fStack_18,*(undefined4 *)(param_1[0x47] + 0x200),iVar7,&fStack_38);
  piVar6 = *(int **)(iVar7 + 4);
  fVar4 = *(float *)(param_1[0x47] + 0x200) * *(float *)(param_1[0x47] + 0x200);
  do {
    if (piVar6 == *(int **)(iVar7 + 8)) {
      return;
    }
    piVar2 = (int *)*piVar6;
    if ((piVar2 != (int *)0x0) && (iVar8 = (**(code **)(*piVar2 + 0x24))(0xc4a4,0xc4a4), iVar8 != 0)
       ) {
      iVar8 = (**(code **)(*piVar2 + 0x3c))();
      fVar1 = fStack_34 - *(float *)(iVar8 + 0x30);
      fVar5 = fStack_30 - *(float *)(iVar8 + 0x34);
      fStack_38 = fStack_2c - *(float *)(iVar8 + 0x38);
      fStack_28 = fVar1;
      fStack_24 = fVar5;
      fStack_20 = fStack_38;
      fStack_14 = fStack_38;
      pfVar9 = (float *)FUN_0040caf0(1);
      fVar3 = *pfVar9;
      if (*(char *)(param_1[0x47] + 0x205) == '\0') {
        if (_DAT_008c41ac <= fVar3) goto LAB_005418b5;
      }
      else if (_DAT_008c41ac > fVar3 || fVar3 == _DAT_008c41ac) {
LAB_005418b5:
        *pfVar9 = 0.0;
        if (fVar1 * fVar1 + fVar5 * fVar5 + fStack_38 * fStack_38 <= fVar4) {
          if (*(char *)(param_1[0x47] + 0x205) == '\0') {
            fVar1 = *(float *)(param_1[0x47] + 0x200);
            uVar10 = (ushort)(fVar3 < fVar1) << 8 | (ushort)(fVar3 == fVar1) << 0xe;
          }
          else {
            uVar10 = (ushort)(fVar3 * fVar3 < fVar4) << 8 | (ushort)(fVar3 * fVar3 == fVar4) << 0xe;
          }
          if (uVar10 != 0) {
            FUN_007d9590(&stack0xffffffb0);
          }
        }
      }
    }
    piVar6 = piVar6 + 1;
  } while( true );
}


