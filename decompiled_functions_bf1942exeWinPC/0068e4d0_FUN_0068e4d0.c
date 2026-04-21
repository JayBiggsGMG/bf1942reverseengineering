// Function: FUN_0068e4d0
// Address: 0068e4d0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0068e4d0(int param_1,int *param_2,int *param_3,char param_4)

{
  undefined4 *puVar1;
  float *pfVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  float10 fVar6;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  undefined4 auStack_80 [12];
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  undefined4 auStack_40 [16];
  
  if (param_2 != (int *)0x0) {
    puVar1 = (undefined4 *)(**(code **)(*param_3 + 0x60))();
    puVar5 = auStack_80;
    for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar1;
      puVar1 = puVar1 + 1;
      puVar5 = puVar5 + 1;
    }
    fStack_48 = 0.0;
    fStack_4c = 0.0;
    fStack_50 = 0.0;
    puVar1 = auStack_80;
    puVar5 = auStack_40;
    for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar1;
      puVar1 = puVar1 + 1;
      puVar5 = puVar5 + 1;
    }
    FUN_005ad4f0(auStack_40);
    fVar6 = (float10)(**(code **)(*param_2 + 0x44))();
    fVar6 = fVar6 + (float10)_DAT_008dbe14;
    fStack_8c = (float)fVar6;
    fStack_88 = (float)fVar6;
    fStack_84 = (float)fVar6;
    FUN_005ad700(&fStack_8c);
    pfVar2 = (float *)(**(code **)(*param_2 + 0x34))();
    fStack_50 = fStack_50 + *pfVar2;
    fStack_4c = fStack_4c + pfVar2[1];
    fStack_48 = fStack_48 + pfVar2[2];
    FUN_006038c0();
    FUN_0045fce0();
    if (param_4 == '\0') {
      uVar4 = *(undefined4 *)(param_1 + 4);
    }
    else {
      uVar4 = *(undefined4 *)(param_1 + 8);
    }
    (**(code **)(*DAT_009a99d4 + 0x78))(uVar4,0);
    (**(code **)(*DAT_009a99d4 + 0x84))(3,0,0);
    FUN_00603900();
  }
  return;
}


