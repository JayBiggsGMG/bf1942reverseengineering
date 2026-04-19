// Function: FUN_00564c90
// Address: 00564c90


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00564c90(int param_1,int param_2,undefined4 param_3,undefined1 param_4)

{
  float fVar1;
  char cVar2;
  float *pfVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  float local_c;
  float local_8;
  float local_4;
  
  iVar6 = *(int *)(param_1 + -0x110);
  switch(param_2) {
  case 0:
    param_2 = 3;
  case 3:
    if (*(char *)(iVar6 + 0x26c) == '\0') {
      return 0;
    }
    FUN_005642c0();
    *(undefined1 *)(param_1 + 0x124) = param_4;
    goto LAB_00564e67;
  default:
    goto switchD_00564cb3_caseD_1;
  case 0xc:
    cVar2 = *(char *)(iVar6 + 0x26d);
    break;
  case 0xd:
    cVar2 = *(char *)(iVar6 + 0x271);
    break;
  case 0xe:
    cVar2 = *(char *)(iVar6 + 0x26e);
    break;
  case 0x10:
    if (*(char *)(iVar6 + 0x26f) == '\0') {
      return 0;
    }
    FUN_00564370();
    iVar6 = (**(code **)(**(int **)(param_1 + -0x10c) + 0x3c))();
    local_c = *(float *)(iVar6 + 0x20) * _DAT_008d5a34;
    local_8 = *(float *)(iVar6 + 0x24) * _DAT_008d5a34;
    local_4 = *(float *)(iVar6 + 0x28) * _DAT_008d5a34;
    pfVar3 = (float *)(**(code **)(*(int *)(param_1 + -0x15c) + 0x34))();
    fVar1 = pfVar3[1];
    local_4 = local_4 + pfVar3[2];
    *(float *)(param_1 + 0xb0) = local_c + *pfVar3;
    *(float *)(param_1 + 0xb8) = local_4;
    *(float *)(param_1 + 0xb4) = local_8 + fVar1;
    puVar4 = (undefined4 *)(**(code **)(*(int *)(param_1 + -0x15c) + 0x34))();
    *(undefined4 *)(param_1 + 0xbc) = *puVar4;
    *(undefined4 *)(param_1 + 0xc0) = puVar4[1];
    *(undefined4 *)(param_1 + 0xc4) = puVar4[2];
    goto LAB_00564e67;
  case 0x11:
    if (*(char *)(iVar6 + 0x270) != '\0') {
      FUN_00564370();
      local_c = 0.0;
      local_8 = 0.0;
      local_4 = 0.0;
      cVar2 = FUN_004404b0(&local_c);
      if (cVar2 == '\0') {
        local_8 = *(float *)(param_1 + 0xf8) * _DAT_008d5a34;
        local_4 = *(float *)(param_1 + 0xfc) * _DAT_008d5a34 + *(float *)(param_1 + 0x10c);
        *(float *)(param_1 + 0xb0) =
             *(float *)(param_1 + 0xf4) * _DAT_008d5a34 + *(float *)(param_1 + 0x104);
        *(float *)(param_1 + 0xb8) = local_4;
        *(float *)(param_1 + 0xb4) = local_8 + *(float *)(param_1 + 0x108);
        goto LAB_00564e67;
      }
    }
    goto switchD_00564cb3_caseD_1;
  }
  if (cVar2 == '\0') {
switchD_00564cb3_caseD_1:
    return 0;
  }
  FUN_00564370();
LAB_00564e67:
  iVar6 = *(int *)(param_1 + 8);
  *(int *)(param_1 + 0x114) = iVar6;
  *(int *)(param_1 + 8) = param_2;
  if (iVar6 != param_2) {
    piVar5 = (int *)FUN_00406840();
    if (((piVar5 != (int *)0x0) && (iVar6 = (**(code **)(*piVar5 + 0x10))(), iVar6 != 0)) &&
       (iVar6 = (**(code **)(**(int **)(iVar6 + 0x4c) + 0xc))(), iVar6 == DAT_008dcd10)) {
      FUN_004fae80(*(int *)(param_1 + 8) == 3);
    }
    if ((*(int *)(param_1 + -0x10c) != 0) &&
       (iVar6 = (**(code **)(**(int **)(*(int *)(param_1 + -0x10c) + 0x4c) + 0xc))(),
       iVar6 == DAT_008dcd10)) {
      FUN_004fae80(*(int *)(param_1 + 8) == 3);
    }
  }
  return 1;
}


