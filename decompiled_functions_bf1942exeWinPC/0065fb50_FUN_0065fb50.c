// Function: FUN_0065fb50
// Address: 0065fb50


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0065fb50(int param_1,int *param_2)

{
  undefined4 *puVar1;
  float *pfVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  undefined4 *puVar7;
  undefined1 *puVar8;
  undefined4 auStack_c4 [12];
  int *piStack_94;
  int *piStack_90;
  int *piStack_8c;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  undefined1 auStack_78 [8];
  float fStack_70;
  float afStack_6c [4];
  float fStack_5c;
  float fStack_58;
  undefined4 auStack_48 [18];
  
  if (param_2 != (int *)0x0) {
    puVar1 = (undefined4 *)(**(code **)(*param_2 + 0x3c))();
    iVar5 = *param_2;
    puVar7 = auStack_c4 + 2;
    for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar7 = *puVar1;
      puVar1 = puVar1 + 1;
      puVar7 = puVar7 + 1;
    }
    piStack_94 = (int *)(**(code **)(iVar5 + 0x24))(DAT_00903490,DAT_00903490);
    if (piStack_94 == (int *)0x0) {
      piStack_90 = piStack_94;
      piStack_8c = piStack_94;
      (**(code **)(*param_2 + 0x44))();
      FUN_005ad700(&stack0xffffff30);
      pfVar2 = (float *)(**(code **)(*param_2 + 0x34))();
      piStack_94 = (int *)((float)piStack_94 + *pfVar2);
      piStack_90 = (int *)((float)piStack_90 + pfVar2[1]);
      piStack_8c = (int *)((float)piStack_8c + pfVar2[2]);
    }
    else {
      pfVar2 = (float *)(**(code **)(*piStack_94 + 0x1c))();
      pfVar6 = afStack_6c;
      for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
        *pfVar6 = *pfVar2;
        pfVar2 = pfVar2 + 1;
        pfVar6 = pfVar6 + 1;
      }
      puVar8 = &stack0xffffff30;
      uVar3 = FUN_005ae940(auStack_78);
      FUN_00440610(uVar3,puVar8);
      piStack_8c = (int *)0x0;
      piStack_90 = (int *)0x0;
      piStack_94 = (int *)0x0;
      puVar1 = auStack_c4;
      puVar7 = auStack_48;
      for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar7 = *puVar1;
        puVar1 = puVar1 + 1;
        puVar7 = puVar7 + 1;
      }
      FUN_005ad4f0(auStack_48);
      fStack_70 = fStack_58 - afStack_6c[2];
      fStack_84 = (afStack_6c[3] - afStack_6c[0]) * _DAT_008c4220;
      fStack_80 = (fStack_5c - afStack_6c[1]) * _DAT_008c4220;
      fStack_7c = fStack_70 * _DAT_008c4220;
      FUN_005ad700(&fStack_84);
      puVar1 = auStack_c4;
      puVar7 = auStack_48;
      for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar7 = *puVar1;
        puVar1 = puVar1 + 1;
        puVar7 = puVar7 + 1;
      }
      FUN_005ad4f0(auStack_48);
      piStack_94 = (int *)((float)piStack_94 + 0.0);
      piStack_90 = (int *)((float)piStack_90 + 0.0);
      piStack_8c = (int *)((float)piStack_8c + 0.0);
    }
    FUN_006038c0();
    FUN_0045fce0();
    if ((char)param_2 == '\0') {
      uVar3 = *(undefined4 *)(param_1 + 8);
    }
    else {
      uVar3 = *(undefined4 *)(param_1 + 0xc);
    }
    (**(code **)(*DAT_009a99d4 + 0x78))(uVar3,0);
    (**(code **)(*DAT_009a99d4 + 0x84))(2,0,0);
    FUN_00603900();
  }
  return;
}


