// Function: FUN_0073da50
// Address: 0073da50


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0073da50(int *param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  float unaff_EBX;
  int *piVar9;
  float10 fVar10;
  int unaff_retaddr;
  int iStack_24;
  undefined4 *puStack_1c;
  int iStack_18;
  int local_14;
  int local_10;
  float fStack_c;
  int iStack_8;
  int iStack_4;
  
  local_14 = FUN_0045baf0(0x14);
  if (local_14 != 0) {
    *(int *)local_14 = local_14;
  }
  if ((int *)(local_14 + 4) != (int *)0x0) {
    *(int *)(local_14 + 4) = local_14;
  }
  local_10 = 0;
  piVar3 = (int *)(**(code **)(*DAT_00a897d4 + 0x18))(param_4);
  (**(code **)(*piVar3 + 0xcc))();
  if (*(int *)(param_2 + 8) == 0) {
    piVar4 = (int *)(**(code **)(*param_1 + 8))(unaff_retaddr);
    iVar7 = piVar4[1];
    fVar10 = (float10)(**(code **)(*DAT_00a89fb8 + 0x98))(*piVar4,iVar7);
    local_10 = *piVar4;
    fStack_c = (float)(fVar10 + (float10)_DAT_0093613c);
    iVar1 = *(int *)(iStack_18 + 4);
    iStack_8 = param_2;
    piVar4 = (int *)FUN_0045baf0(0x14);
    if (piVar4 != (int *)0x0) {
      piVar4[2] = local_10;
      piVar4[1] = iVar1;
      piVar4[3] = (int)fStack_c;
      *piVar4 = iStack_18;
      piVar4[4] = iStack_8;
    }
    FUN_007c5550(1);
    *(int **)(iStack_18 + 4) = piVar4;
    *(int **)piVar4[1] = piVar4;
    unaff_EBX = (float)param_1[iVar7 + 0x25];
  }
  else {
    piVar4 = *(int **)(param_2 + 4);
    if (*(int *)(param_2 + 8) != 1) {
      if (piVar4 == (int *)0x0) {
        puVar5 = (undefined4 *)0x0;
      }
      else {
        puVar5 = (undefined4 *)*piVar4;
      }
      piVar9 = (int *)*puVar5;
      if (piVar9 != piVar4) {
        do {
          piVar4 = (int *)(**(code **)(*(int *)piVar9[2] + 8))(unaff_retaddr);
          iVar7 = piVar4[1];
          fVar10 = (float10)(**(code **)(*DAT_00a89fb8 + 0x98))(*piVar4,iVar7);
          iVar2 = iStack_18;
          local_10 = *piVar4;
          fStack_c = (float)(fVar10 + (float10)_DAT_0093613c);
          piVar4 = (int *)(iStack_18 + 4);
          iVar1 = *piVar4;
          iStack_8 = param_3;
          piVar6 = (int *)FUN_0045baf0(0x14);
          if (piVar6 != (int *)0x0) {
            piVar6[2] = local_10;
            piVar6[1] = iVar1;
            piVar6[3] = (int)fStack_c;
            *piVar6 = iVar2;
            piVar6[4] = iStack_8;
          }
          FUN_007c5550(1);
          *piVar4 = (int)piVar6;
          *(int **)piVar6[1] = piVar6;
          unaff_EBX = *(float *)(iStack_24 + 0x94 + unaff_retaddr * 4);
          if (_DAT_008d586c < unaff_EBX) {
            unaff_EBX = 40.0;
          }
          piVar9 = (int *)*piVar9;
        } while (piVar9 != *(int **)(iVar7 + 4));
      }
      goto LAB_0073dd1e;
    }
    if (piVar4 == (int *)0x0) {
      iVar7 = 0;
    }
    else {
      iVar7 = *piVar4;
    }
    piVar4 = (int *)(**(code **)(**(int **)(iVar7 + 8) + 8))(unaff_retaddr);
    iStack_4 = piVar4[1];
    fVar10 = (float10)(**(code **)(*DAT_00a89fb8 + 0x98))(*piVar4,iStack_4);
    local_10 = *piVar4;
    fStack_c = (float)(fVar10 + (float10)_DAT_0093613c);
    iVar7 = *(int *)(iStack_18 + 4);
    iStack_8 = unaff_retaddr;
    piVar4 = (int *)FUN_0045baf0(0x14);
    if (piVar4 != (int *)0x0) {
      *piVar4 = iStack_18;
      piVar4[2] = local_10;
      piVar4[1] = iVar7;
      piVar4[3] = (int)fStack_c;
      piVar4[4] = iStack_8;
    }
    FUN_007c5550(1);
    *(int *)(iStack_18 + 4) = (int)piVar4;
    *(int **)piVar4[1] = piVar4;
    unaff_EBX = (float)param_1[unaff_retaddr + 0x25];
  }
  if (_DAT_008d586c < unaff_EBX) {
    unaff_EBX = 40.0;
  }
LAB_0073dd1e:
  iVar7 = FUN_0045baf0(0x28);
  if (iVar7 != 0) {
    FUN_00781d30(unaff_EBX,0x42f00000,0x42480000,2,&puStack_1c);
  }
  uVar8 = FUN_00727470();
  (**(code **)(*piVar3 + 0x40))(uVar8);
  if (puStack_1c == (undefined4 *)0x0) {
    uVar8 = 0;
  }
  else {
    uVar8 = *puStack_1c;
  }
  FUN_0078ffe0(&iStack_4,uVar8,puStack_1c);
  FUN_0045bb60(puStack_1c);
  return;
}


