// Function: FUN_004b0100
// Address: 004b0100


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __thiscall FUN_004b0100(int param_1,int *param_2,float param_3,int param_4,char param_5)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puStack_8;
  
  piVar5 = param_2;
  if (*(char *)(param_1 + 0x3cc) != '\0') {
    uVar1 = (**(code **)(*DAT_0097d76c + 0x2c))();
    FUN_006a6650(uVar1);
    if (puStack_8 == (undefined4 *)0x0) {
      puVar6 = (undefined4 *)0x0;
    }
    else {
      puVar6 = (undefined4 *)*puStack_8;
    }
    for (; puVar6 != puStack_8; puVar6 = (undefined4 *)*puVar6) {
      iVar2 = FUN_00406a20();
      if ((*(int **)(iVar2 + 0x98) == piVar5) ||
         (piVar3 = (int *)(**(code **)(*(int *)puVar6[2] + 0x38))(), piVar3 == piVar5)) {
LAB_004b0171:
        iVar2 = (**(code **)(*DAT_0097d76c + 0x20))();
        if (puVar6[2] == iVar2) {
          if (puStack_8 == (undefined4 *)0x0) {
            uVar1 = 0;
          }
          else {
            uVar1 = *puStack_8;
          }
          FUN_0078ffe0(&param_5,uVar1,puStack_8);
          FUN_0045bb60(puStack_8);
          return (float10)_DAT_008c41ac;
        }
      }
      else {
        (**(code **)(*(int *)puVar6[2] + 0x38))();
        piVar3 = (int *)FUN_00508de0();
        if (piVar3 == piVar5) goto LAB_004b0171;
      }
    }
    if (puStack_8 == (undefined4 *)0x0) {
      uVar1 = 0;
    }
    else {
      uVar1 = *puStack_8;
    }
    FUN_0078ffe0(&param_2,uVar1,puStack_8);
    FUN_0045bb60(puStack_8);
  }
  iVar2 = param_4;
  if ((param_4 != 1) && (param_4 != 2)) {
    return (float10)param_3;
  }
  if (param_5 == '\0') {
    if ((piVar5 != (int *)0x0) && (iVar4 = (**(code **)(*piVar5 + 8))(DAT_008dcbe8), iVar4 != 0)) {
      iVar4 = FUN_00508de0();
      piVar5 = (int *)FUN_00406840();
      if (piVar5 != (int *)0x0) {
        if ((*(int **)(iVar4 + 0x4c) == (int *)0x0) ||
           (iVar4 = (**(code **)(**(int **)(iVar4 + 0x4c) + 0xc))(), iVar4 != DAT_008dcd10)) {
          iVar4 = (**(code **)(*piVar5 + 0x74))();
          if (iVar4 == iVar2) {
            return (float10)param_3 * (float10)*(float *)(param_1 + 0x394);
          }
        }
        else {
          iVar4 = (**(code **)(*piVar5 + 0x74))();
          if (iVar4 == iVar2) {
            return (float10)param_3 * (float10)*(float *)(param_1 + 0x390);
          }
        }
      }
    }
  }
  else if ((piVar5 != (int *)0x0) && (iVar4 = (**(code **)(*piVar5 + 8))(DAT_008dcbe8), iVar4 != 0))
  {
    iVar4 = FUN_00508de0();
    piVar5 = (int *)FUN_00406840();
    if (piVar5 != (int *)0x0) {
      if ((*(int **)(iVar4 + 0x4c) == (int *)0x0) ||
         (iVar4 = (**(code **)(**(int **)(iVar4 + 0x4c) + 0xc))(), iVar4 != DAT_008dcd10)) {
        iVar4 = (**(code **)(*piVar5 + 0x74))();
        if (iVar4 == iVar2) {
          return (float10)param_3 * (float10)*(float *)(param_1 + 0x39c);
        }
      }
      else {
        iVar4 = (**(code **)(*piVar5 + 0x74))();
        if (iVar4 == iVar2) {
          return (float10)param_3 * (float10)*(float *)(param_1 + 0x398);
        }
      }
    }
  }
  return (float10)param_3;
}


