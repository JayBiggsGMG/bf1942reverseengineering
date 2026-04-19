// Function: FUN_00682660
// Address: 00682660


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00682660(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float unaff_ESI;
  float unaff_EDI;
  float10 extraout_ST0;
  float10 extraout_ST1;
  float fStack_58;
  float fStack_54;
  float fVar6;
  float fVar7;
  undefined4 uStack_30;
  undefined4 local_20;
  float *pfStack_1c;
  
  fVar2 = (float)FUN_00804af0();
  fVar3 = (float)FUN_00804af0();
  fVar1 = (float)(extraout_ST1 - (float10)(int)fVar2);
  fVar6 = (float)(extraout_ST0 - (float10)(int)fVar3);
  if (((((uint)fVar2 & 1) == 0) || (((uint)fVar3 & 1) != 0)) &&
     ((((uint)fVar2 & 1) != 0 || (((uint)fVar3 & 1) == 0)))) {
    if (fVar1 < fVar6 == (fVar1 == fVar6)) {
      fVar1 = (float)((int)fVar2 + 1);
      (**(code **)(*DAT_009a945c + 0x1c))(fVar1,fVar3);
      fVar6 = fVar1;
      fVar7 = (float)((int)fVar3 + 1);
      iVar5 = (**(code **)(*DAT_009a945c + 0x1c))();
      (**(code **)(*DAT_009a945c + 0x1c))();
      fVar4 = (float)(**(code **)(*DAT_009a945c + 0x1c))(fVar2,fVar3);
      iVar5 = (**(code **)(*DAT_009a945c + 0x1c))(fVar1,((float)iVar5 - unaff_EDI) * unaff_ESI);
      fVar1 = ((float)iVar5 - fVar2) * *(float *)(param_1 + 200);
      if (*(char *)(param_1 + 0x100) == '\0') {
        *pfStack_1c = fVar7 * fVar6 - fVar1 * _DAT_008c41ac;
        pfStack_1c[1] = -(fVar7 * fVar4);
        pfStack_1c[2] = fVar1 * fVar4 - fVar6 * _DAT_008c41ac;
        FUN_0040e2d0();
      }
      else {
        FUN_00682440((int)fVar3 + 1,local_20,pfStack_1c);
      }
      if ((fVar3 + fVar2) * *(float *)(param_1 + 200) != _DAT_008c41ac) {
        return;
      }
      (**(code **)(**(int **)(param_1 + 0x14) + 0x98))();
      return;
    }
    fStack_54 = (float)((int)fVar3 + 1);
    (**(code **)(*DAT_009a945c + 0x1c))(fVar2,fStack_54);
    fVar6 = fVar2;
    fVar7 = fVar3;
    (**(code **)(*DAT_009a945c + 0x1c))();
    fStack_58 = (float)((int)fVar2 + 1);
    (**(code **)(*DAT_009a945c + 0x1c))();
    fVar4 = (float)(**(code **)(*DAT_009a945c + 0x1c))((int)fVar2 + 1,fStack_54);
    iVar5 = (**(code **)(*DAT_009a945c + 0x1c))(fVar2,fVar3);
    fVar1 = ((float)iVar5 - fStack_58) * *(float *)(param_1 + 200);
    if (*(char *)(param_1 + 0x100) != '\0') {
      FUN_00682440(fVar2,local_20,pfStack_1c);
      goto LAB_006827ce;
    }
    *pfStack_1c = fVar7 * fVar6 - fVar1 * _DAT_008c41ac;
    pfStack_1c[1] = -(fVar6 * fVar4);
    pfStack_1c[2] = fVar1 * fVar4 - fVar7 * _DAT_008c41ac;
  }
  else {
    fVar1 = _DAT_008c53c8 - fVar1;
    if (fVar1 <= fVar6) {
      fStack_54 = (float)((int)fVar3 + 1);
      iVar5 = (int)fVar2 + 1;
      (**(code **)(*DAT_009a945c + 0x1c))(iVar5,fStack_54);
      (**(code **)(*DAT_009a945c + 0x1c))(uStack_30,fVar3);
      (**(code **)(*DAT_009a945c + 0x1c))();
      (**(code **)(*DAT_009a945c + 0x1c))(fVar2,fStack_54);
      (**(code **)(*DAT_009a945c + 0x1c))(iVar5,fVar3);
      fStack_58 = fVar2;
    }
    else {
      (**(code **)(*DAT_009a945c + 0x1c))(fVar2,fVar3);
      (**(code **)(*DAT_009a945c + 0x1c))(fVar2,(int)fVar3 + 1);
      (**(code **)(*DAT_009a945c + 0x1c))();
      (**(code **)(*DAT_009a945c + 0x1c))((int)fVar2 + 1,fVar3);
      (**(code **)(*DAT_009a945c + 0x1c))(fVar2,(int)fVar3 + 1);
      fStack_58 = (float)((int)fVar2 + 1);
      fStack_54 = fVar3;
    }
    if (*(char *)(param_1 + 0x100) != '\0') {
      FUN_00682440(fVar2,fVar1,pfStack_1c);
      goto LAB_006827ce;
    }
    FUN_0040d4c0(&stack0xffffffcc,&stack0xffffffc0);
  }
  FUN_0040e2d0();
LAB_006827ce:
  if ((fStack_54 + fStack_58) * *(float *)(param_1 + 200) != _DAT_008c41ac) {
    return;
  }
  (**(code **)(**(int **)(param_1 + 0x14) + 0x98))();
  return;
}


