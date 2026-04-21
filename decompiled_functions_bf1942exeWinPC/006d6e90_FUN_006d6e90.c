// Function: FUN_006d6e90
// Address: 006d6e90


void __fastcall FUN_006d6e90(int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int local_10 [2];
  int *local_8;
  int local_4;
  
  local_10[0] = param_1;
  piVar3 = (int *)FUN_0045baf0(0xc);
  iVar4 = 0;
  if (piVar3 != (int *)0x0) {
    *piVar3 = (int)piVar3;
  }
  piVar1 = piVar3 + 1;
  if (piVar1 != (int *)0x0) {
    *piVar1 = (int)piVar3;
  }
  local_4 = 0;
  local_8 = piVar3;
  if (param_1 == 0) {
    *param_2 = 0;
    if (piVar3 != (int *)0x0) {
      iVar4 = *piVar3;
    }
    FUN_0078ffe0(local_10,iVar4,piVar3);
    FUN_0045bb60(local_8);
    return;
  }
  iVar4 = *piVar1;
  puVar5 = (undefined4 *)FUN_0045baf0(0xc);
  if (puVar5 != (undefined4 *)0x0) {
    *puVar5 = piVar3;
    puVar5[1] = iVar4;
    puVar5[2] = local_10[0];
  }
  FUN_0056e820(1);
  *piVar1 = (int)puVar5;
  *(undefined4 **)puVar5[1] = puVar5;
  piVar3 = local_8;
  while( true ) {
    if (local_4 == 0) {
      *param_2 = 0;
      FUN_0073cc60();
      return;
    }
    if (piVar3 == (int *)0x0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *piVar3;
    }
    piVar1 = *(int **)(iVar4 + 8);
    if ((piVar3 != (int *)0x0) && (piVar2 = (int *)*piVar3, piVar2 != piVar3)) {
      *(int *)piVar2[1] = *piVar2;
      *(int *)(*piVar2 + 4) = piVar2[1];
      FUN_0045bb60(piVar2);
      local_4 = local_4 + -1;
    }
    iVar4 = (**(code **)(*(int *)piVar1[0x13] + 0xc))();
    if (iVar4 == DAT_008dccb8) break;
    iVar4 = (**(code **)(*(int *)piVar1[0x13] + 0xc))();
    if ((iVar4 != DAT_008dccb0) &&
       (iVar4 = (**(code **)(*(int *)piVar1[0x13] + 0xc))(), iVar4 != DAT_008dcd10)) {
      iVar4 = (**(code **)(*piVar1 + 0x78))();
      for (; iVar4 != 0; iVar4 = *(int *)(iVar4 + 0x54)) {
        local_10[0] = piVar3[1];
        puVar5 = (undefined4 *)FUN_0045baf0(0xc);
        if (puVar5 != (undefined4 *)0x0) {
          *puVar5 = piVar3;
          puVar5[1] = local_10[0];
          puVar5[2] = iVar4;
        }
        FUN_0056e820(1);
        piVar3[1] = (int)puVar5;
        *(undefined4 **)puVar5[1] = puVar5;
        piVar3 = local_8;
      }
    }
  }
  *param_2 = (int)piVar1;
  FUN_0073cc60();
  return;
}


