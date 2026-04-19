// Function: FUN_0064db10
// Address: 0064db10


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0064db10(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  int *piVar8;
  float fStack_14;
  
  if (*(int *)(param_1 + 0x68) != 0) {
    FUN_00442990();
    FUN_004606b0(*(undefined4 *)(param_1 + 0x9c));
    FUN_004606b0(*(undefined4 *)(param_1 + 0x9c));
    if ((*(int *)(param_1 + 0x4c) != 0) &&
       (*(int *)(param_1 + 0x50) - *(int *)(param_1 + 0x4c) >> 3 != 0)) {
      FUN_0064cc00(*(undefined4 *)(param_1 + 0x68));
    }
    FUN_006038c0();
    FUN_0045ff10();
    FUN_00460040();
    FUN_004600b0();
    FUN_005b8360();
    FUN_005b83e0();
    FUN_00460400(2,0);
    FUN_004604e0(2,0);
    FUN_00460400(3,1);
    FUN_004604e0(3,1);
    FUN_00460400(2,0);
    FUN_004604e0(2,0);
    iVar7 = (**(code **)(**(int **)(param_1 + 0x68) + 0x5c))();
    piVar8 = *(int **)(param_1 + 0x5c);
    fVar1 = *(float *)(iVar7 + 0x30);
    fVar2 = *(float *)(iVar7 + 0x34);
    fVar3 = *(float *)(iVar7 + 0x38);
    if (piVar8 != *(int **)(param_1 + 0x60)) {
      do {
        iVar7 = *(int *)(*piVar8 + 0x9c);
        fVar4 = *(float *)(iVar7 + 0x30) - fVar1;
        fVar5 = *(float *)(iVar7 + 0x34) - fVar2;
        fVar6 = *(float *)(iVar7 + 0x38) - fVar3;
        fStack_14 = (fVar5 * fVar5 + fVar6 * fVar6 + fVar4 * fVar4) * _DAT_009057c8;
        if (_DAT_008c53c8 < fStack_14) {
          fStack_14 = 1.0;
        }
        (**(code **)(*DAT_009a99d4 + 400))(fStack_14);
        FUN_0067daa0(*(undefined4 *)(param_1 + 0x68),*(undefined4 *)(param_1 + 0x6c),0);
        piVar8 = piVar8 + 1;
      } while (piVar8 != *(int **)(param_1 + 0x60));
    }
    FUN_00603900();
    FUN_00723ee0(0,0);
    (**(code **)(*DAT_009a99d4 + 400))(0xbf800000);
    FUN_004606b0(fStack_14);
    FUN_004606b0(fStack_14);
  }
  return;
}


