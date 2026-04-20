/*
 * Program: BF1942_r.exe
 * Function: FUN_004de695
 * Entry: 004de695
 * Naming: address-based
 */


void FUN_004de695(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined **local_24 [2];
  undefined4 local_1c;
  undefined2 local_18;
  char local_16;
  undefined1 local_15;
  int local_14;
  int *local_10;
  int local_c;
  int local_8;
  
  local_8 = -1;
  piVar8 = (int *)0x0;
  local_1c = 0;
  local_24[0] = &PTR_LAB_00b3426c;
  if (((param_1 == -1) || (iVar2 = FUN_004dd55a(param_1), iVar2 == 0)) ||
     (iVar2 = FUN_004f5ca7(), iVar2 == 0)) {
LAB_004de6f3:
    iVar2 = (**(code **)(*DAT_00c285dc + 0x2c))();
    puVar4 = *(undefined4 **)(iVar2 + 4);
    local_10 = (int *)0x0;
    if (puVar4 == (undefined4 *)0x0) {
      puVar9 = (undefined4 *)0x0;
    }
    else {
      puVar9 = (undefined4 *)*puVar4;
    }
    if (puVar9 != puVar4) {
      do {
        local_10 = (int *)puVar9[2];
        cVar1 = (**(code **)(*local_10 + 0x50))();
        if (cVar1 == '\0') break;
        puVar9 = (undefined4 *)*puVar9;
      } while (puVar9 != *(undefined4 **)(iVar2 + 4));
    }
    if (puVar9 == *(undefined4 **)(iVar2 + 4)) goto LAB_004de749;
    local_8 = local_10[0x2b];
  }
  else {
    piVar8 = (int *)FUN_004f5ca7();
    iVar2 = FUN_004f5ca7();
    local_8 = *(int *)(iVar2 + 0xac);
    local_10 = piVar8;
    if (piVar8 == (int *)0x0) goto LAB_004de6f3;
  }
  piVar8 = local_10;
  if (*(char *)((int)local_10 + 0xa9) == '\0') {
    return;
  }
LAB_004de749:
  local_15 = (undefined1)param_1;
  local_18 = (undefined2)param_2;
  local_16 = (char)param_3;
  local_10 = (int *)**(int **)(local_c + 0xc);
  if (local_10 != *(int **)(local_c + 0xc)) {
    do {
      local_14 = *(int *)((int)local_10 + 0x10);
      if ((*(char *)(local_14 + 8) != '\0') && (iVar2 = FUN_004f5ca7(), iVar2 != 0)) {
        piVar3 = (int *)FUN_004f5ca7();
        iVar2 = (**(code **)(*piVar3 + 0x44))();
        if (iVar2 != param_1) {
          if ((char)param_3 == '\0') {
            if (piVar8 != (int *)0x0) {
              piVar3 = (int *)(**(code **)(*piVar8 + 0x38))();
              puVar4 = (undefined4 *)(**(code **)(*piVar3 + 0x34))();
              uVar11 = 0x428c0000;
              uVar6 = *puVar4;
              uVar7 = puVar4[1];
              uVar10 = puVar4[2];
              uVar5 = FUN_004f5ca7(uVar6,uVar7,uVar10,0x428c0000);
              cVar1 = FUN_004de655(uVar5,uVar6,uVar7,uVar10,uVar11);
              if (cVar1 != '\0') goto LAB_004de7fb;
            }
          }
          else {
            iVar2 = FUN_004f5ca7();
            if (*(int *)(iVar2 + 0xac) == local_8) {
LAB_004de7fb:
              FUN_0051ac35(local_24);
            }
          }
        }
      }
      FUN_004daf0a();
    } while (local_10 != (int *)*(int *)(local_c + 0xc));
  }
  if ((*(char *)(local_c + -0xd8) != '\0') && (DAT_00d349b0 != 0)) {
    piVar3 = (int *)(**(code **)(*piVar8 + 0x38))();
    iVar2 = piVar8[0x2b];
    uVar10 = 0x428c0000;
    uVar6 = (**(code **)(*piVar3 + 0x34))(0x428c0000,param_3);
    uVar7 = (**(code **)(*piVar8 + 0x44))(uVar6);
    FUN_007f6b76(param_2,iVar2,uVar7,uVar6,uVar10,param_3);
  }
  return;
}


