// Function: FUN_004aff30
// Address: 004aff30


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004aff30(int *param_1,int param_2,int *param_3)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  int iStack_68;
  undefined1 auStack_64 [4];
  undefined **ppuStack_60;
  undefined4 uStack_58;
  undefined2 uStack_54;
  undefined4 auStack_48 [17];
  int *piStack_4;
  
  iVar7 = param_3[0x27];
  (**(code **)(*param_1 + 0x70))(param_3,0);
  if (param_2 == 0) {
    param_2 = 0;
  }
  else {
    param_2 = param_2 + -0x11c;
  }
  iVar2 = *(int *)(param_2 + 0x4c);
  fVar1 = *(float *)(iVar2 + 0x37c);
  if ((((_DAT_008c41ac < fVar1) && (iVar3 = (**(code **)(*param_3 + 0x38))(), iVar3 != 0)) &&
      (*(int *)(iVar3 + 0x48) == iVar7)) && (piVar4 = (int *)FUN_00406840(), piVar4 != (int *)0x0))
  {
    uVar5 = (**(code **)(*piVar4 + 0x34))();
    FUN_006ad000(uVar5);
    if (iStack_68 != 0) {
      puVar6 = (undefined4 *)(**(code **)(*piStack_4 + 0x3c))();
      puVar8 = auStack_48;
      for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar8 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar8 = puVar8 + 1;
      }
      uVar5 = FUN_00440730(auStack_64,*(undefined4 *)(iVar2 + 0x378));
      FUN_004883d0(uVar5);
      iVar7 = 0;
      if (param_1 != (int *)0x0) {
        iVar7 = *param_1;
      }
      (**(code **)(**(int **)(iVar7 + 8) + 0x4c))(auStack_48,fVar1);
      uStack_58 = 0;
      ppuStack_60 = &PTR_LAB_008db7fc;
      uStack_54 = *(undefined2 *)(*(int *)(iVar3 + 0x68) + 4);
      uVar5 = (**(code **)(*param_3 + 0x44))();
      iVar7 = FUN_004891e0(uVar5);
      if ((iVar7 != 0) && (*(char *)(iVar7 + 8) != '\0')) {
        FUN_004b3c90(&uStack_58);
      }
    }
    FUN_0073cc60();
  }
  return;
}


