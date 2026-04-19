// Function: FUN_004889c0
// Address: 004889c0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_004889c0(int *param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  float10 fVar8;
  float10 fVar9;
  undefined4 uStack_10;
  
  iVar3 = FUN_0045baf0(0x314);
  if (iVar3 != 0) {
    piVar4 = (int *)FUN_005b8120();
    if (piVar4 != (int *)0x0) {
      piVar5 = (int *)(**(code **)(*DAT_009a99d4 + 0x30))();
      iVar3 = *piVar4;
      iVar6 = (**(code **)(*DAT_009a99d4 + 0x30))();
      fVar1 = (float)*(int *)(iVar6 + 4);
      if (*(int *)(iVar6 + 4) < 0) {
        fVar1 = fVar1 + _DAT_008c40a0;
      }
      fVar2 = (float)*piVar5;
      if (*piVar5 < 0) {
        fVar2 = fVar2 + _DAT_008c40a0;
      }
      (**(code **)(iVar3 + 0x38))(fVar1 / fVar2);
      iVar3 = *piVar4;
      fVar8 = (float10)(**(code **)(*DAT_00a89778 + 0x24))();
      (**(code **)(iVar3 + 0x30))();
      iVar3 = *piVar4;
      fVar9 = (float10)(**(code **)(*DAT_009ab868 + 0x18))();
      (**(code **)(iVar3 + 0x14))((float)fVar9);
      iVar3 = *piVar4;
      fVar9 = (float10)(**(code **)(*DAT_009ab868 + 0x2c))();
      (**(code **)(iVar3 + 0x28))((float)fVar9);
      (**(code **)(*piVar4 + 0xc))(0,0,0x3f800000,0x3f800000);
      uVar7 = (**(code **)(*param_1 + 0x1c))(0,0x3f800000,piVar4,uStack_10,1);
      piVar4 = (int *)(**(code **)(*DAT_0097d76c + 0x18))(uVar7);
      piVar4[0x2c] = (int)(float)fVar8;
      iVar3 = FUN_0071f8c0();
      piVar4[0x31] = iVar3;
      (**(code **)(*piVar4 + 0x4c))(1);
      return uVar7;
    }
  }
  return 0xffffffff;
}


