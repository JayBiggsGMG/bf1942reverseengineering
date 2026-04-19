// Function: FUN_0073e470
// Address: 0073e470


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0073e470(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  float unaff_EBX;
  int *piVar11;
  float10 fVar12;
  int unaff_retaddr;
  int iStack_38;
  int aiStack_34 [2];
  undefined4 *local_2c;
  int iStack_28;
  int local_24;
  int local_20;
  float fStack_1c;
  int iStack_18;
  int iStack_14;
  float fStack_10;
  int iStack_8;
  int iStack_4;
  
  local_24 = FUN_0045baf0(0x18);
  if (local_24 != 0) {
    *(int *)local_24 = local_24;
  }
  if ((int *)(local_24 + 4) != (int *)0x0) {
    *(int *)(local_24 + 4) = local_24;
  }
  local_20 = 0;
  aiStack_34[1] = 0;
  local_2c = (undefined4 *)0x0;
  piVar4 = (int *)(**(code **)(*DAT_00a897d4 + 0x18))(param_4);
  (**(code **)(*piVar4 + 0xcc))();
  if (*(int *)(param_2 + 8) == 0) {
    (**(code **)(*param_1 + 8))(unaff_retaddr);
    FUN_00740930(unaff_retaddr,0x3f4ccccd,&iStack_38);
    iStack_4 = aiStack_34[0];
    fVar12 = (float10)(**(code **)(*DAT_00a89fb8 + 0x98))(iStack_38,aiStack_34[0]);
    fStack_1c = (float)(fVar12 + (float10)_DAT_008f7210);
    local_20 = aiStack_34[0];
    iStack_14 = aiStack_34[0];
    iStack_8 = param_1[0x3b];
    iStack_18 = unaff_retaddr;
    fStack_10 = fStack_1c;
    FUN_004b4d50(iStack_28,&iStack_14);
    unaff_EBX = (float)param_1[unaff_retaddr + 0x25] * _DAT_008d5c04;
  }
  else {
    piVar5 = *(int **)(param_2 + 4);
    if (*(int *)(param_2 + 8) == 1) {
      if (piVar5 == (int *)0x0) {
        iVar8 = 0;
      }
      else {
        iVar8 = *piVar5;
      }
      (**(code **)(**(int **)(iVar8 + 8) + 8))(unaff_retaddr);
      FUN_00740930(unaff_retaddr,0x3f4ccccd,&iStack_38);
      iStack_4 = aiStack_34[0];
      fVar12 = (float10)(**(code **)(*DAT_00a89fb8 + 0x98))(iStack_38,aiStack_34[0]);
      fStack_1c = (float)(fVar12 + (float10)_DAT_008f7210);
      local_20 = aiStack_34[0];
      iStack_14 = aiStack_34[0];
      iStack_8 = param_1[0x3b];
      iStack_18 = unaff_retaddr;
      fStack_10 = fStack_1c;
      FUN_004b4d50(iStack_28,&iStack_14);
      iVar8 = 0;
      if (*(int **)(param_2 + 4) != (int *)0x0) {
        iVar8 = **(int **)(param_2 + 4);
      }
      unaff_EBX = *(float *)(*(int *)(iVar8 + 8) + 0x94 + unaff_retaddr * 4) * _DAT_008d5c04;
    }
    else {
      if (piVar5 == (int *)0x0) {
        puVar10 = (undefined4 *)0x0;
      }
      else {
        puVar10 = (undefined4 *)*piVar5;
      }
      piVar11 = (int *)*puVar10;
      if (piVar11 != piVar5) {
        piVar5 = (int *)FUN_0040caf0(1);
        piVar6 = (int *)FUN_0040caf0(0);
        do {
          FUN_00740930(unaff_retaddr,0x3f4ccccd,aiStack_34);
          iStack_38 = *(int *)(piVar11[2] + 0xec);
          iVar8 = *piVar5;
          fVar12 = (float10)(**(code **)(*DAT_00a89fb8 + 0x98))(*piVar6,iVar8);
          iVar3 = iStack_28;
          local_20 = *piVar6;
          fStack_1c = (float)(fVar12 + (float10)_DAT_008f7210);
          iVar2 = *(int *)(iStack_28 + 4);
          piVar1 = (int *)(iStack_28 + 4);
          iStack_18 = iVar8;
          piVar7 = (int *)FUN_0045baf0(0x18);
          if (piVar7 != (int *)0x0) {
            *piVar7 = iVar3;
            piVar7[2] = local_20;
            piVar7[3] = (int)fStack_1c;
            piVar7[4] = iStack_18;
            piVar7[1] = iVar2;
            piVar7[5] = iStack_38;
          }
          FUN_00564910(1);
          *piVar1 = (int)piVar7;
          *(int **)piVar7[1] = piVar7;
          piVar1 = piVar11 + 2;
          piVar11 = (int *)*piVar11;
          unaff_EBX = *(float *)(*piVar1 + 0x94 + unaff_retaddr * 4) * _DAT_008d5c04;
        } while (piVar11 != *(int **)(param_2 + 4));
      }
    }
  }
  iVar8 = FUN_0045baf0(0x20);
  if (iVar8 != 0) {
    FUN_00781880(unaff_EBX,2,&local_2c);
  }
  uVar9 = FUN_00727470();
  (**(code **)(*piVar4 + 0x40))(uVar9);
  if (local_2c == (undefined4 *)0x0) {
    uVar9 = 0;
  }
  else {
    uVar9 = *local_2c;
  }
  FUN_0078ffe0(&iStack_4,uVar9,local_2c);
  FUN_0045bb60(local_2c);
  return;
}


