// Function: FUN_008026d0
// Address: 008026d0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_008026d0(int param_1)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int *piVar6;
  float *pfVar7;
  float unaff_retaddr;
  float fStack_10;
  
  piVar6 = *(int **)(param_1 + 0xbc);
  if (piVar6 == (int *)0x0) {
    *(undefined4 *)(param_1 + 0xb0) = 0;
    *(undefined4 *)(param_1 + 0xb4) = 0;
    *(undefined4 *)(param_1 + 0xb8) = 0;
  }
  else {
    pfVar1 = (float *)(param_1 + 0xb0);
    fVar2 = *pfVar1;
    fVar3 = *(float *)(param_1 + 0xb4);
    iVar5 = (**(code **)(*piVar6 + 8))(DAT_008dcbe0);
    if (iVar5 != 0) {
      piVar6 = (int *)FUN_00508de0();
    }
    if ((int *)piVar6[0x18] == (int *)0x0) {
      *pfVar1 = 0.0;
      *(undefined4 *)(param_1 + 0xb4) = 0;
      *(undefined4 *)(param_1 + 0xb8) = 0;
    }
    else {
      pfVar7 = (float *)(**(code **)(*(int *)piVar6[0x18] + 0x38))();
      *pfVar1 = *pfVar7;
      *(float *)(param_1 + 0xb4) = pfVar7[1];
      *(float *)(param_1 + 0xb8) = pfVar7[2];
    }
    if (unaff_retaddr != (float)_DAT_008d2a78) {
      fVar4 = _DAT_008c53c8 / unaff_retaddr;
      *(float *)(param_1 + 0xa0) = (*pfVar1 - fStack_10) * fVar4;
      *(float *)(param_1 + 0xa8) = (*(float *)(param_1 + 0xb8) - fVar3) * fVar4;
      *(float *)(param_1 + 0xa4) = (*(float *)(param_1 + 0xb4) - fVar2) * fVar4;
      return;
    }
  }
  return;
}


