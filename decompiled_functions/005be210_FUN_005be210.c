// Function: FUN_005be210
// Address: 005be210


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_005be210(int param_1)

{
  undefined4 uVar1;
  float fVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int *unaff_retaddr;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  float fStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  if ((_DAT_009abf74 & 1) == 0) {
    _DAT_009abf74 = _DAT_009abf74 | 1;
    _DAT_009abf68 = 0x41a00000;
    _DAT_009abf6c = 0;
    _DAT_009abf70 = 0x41a00000;
  }
  if (*(int **)(param_1 + 0x8c) != (int *)0x0) {
    piVar4 = (int *)(**(code **)(**(int **)(param_1 + 0x8c) + 8))(DAT_009034a0);
    iVar5 = (**(code **)(*unaff_retaddr + 0x5c))();
    uVar1 = *(undefined4 *)(iVar5 + 0x30);
    fVar2 = *(float *)(iVar5 + 0x34);
    uVar3 = *(undefined4 *)(iVar5 + 0x38);
    uStack_44 = 0x3f800000;
    uStack_40 = 0;
    uStack_3c = 0;
    uStack_38 = 0;
    uStack_34 = 0;
    uStack_30 = 0x3f800000;
    uStack_2c = 0;
    uStack_28 = 0;
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_1c = 0x3f800000;
    uStack_18 = 0;
    uStack_14 = 0;
    fStack_10 = 0.0;
    uStack_c = 0;
    uStack_8 = 0x3f800000;
    FUN_005ad700(&DAT_009abf68);
    fStack_10 = fVar2 + *(float *)(param_1 + 0x94);
    uStack_14 = uVar1;
    uStack_c = uVar3;
    (**(code **)(**(int **)(param_1 + 0x8c) + 0x24))(&uStack_44);
    FUN_006038c0();
    (**(code **)(*unaff_retaddr + 100))();
    FUN_0045fdc0();
    FUN_0045ffc0();
    FUN_0045ff10();
    FUN_005b8660();
    FUN_005b8560();
    FUN_0045fce0();
    if (piVar4 != (int *)0x0) {
      (**(code **)(*DAT_009a9468 + 0x38))(unaff_retaddr,1);
      (**(code **)(*piVar4 + 0xc))(unaff_retaddr,0);
      (**(code **)(*DAT_009a9468 + 0x3c))();
    }
    FUN_00603900();
  }
  return;
}


