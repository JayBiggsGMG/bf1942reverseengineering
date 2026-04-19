// Function: FUN_006749a0
// Address: 006749a0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_006749a0(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  int local_4;
  
  *param_1 = &PTR_LAB_0091b1b0;
  local_4 = *(int *)param_1[3];
  if ((int *)local_4 != (int *)param_1[3]) {
    do {
      piVar6 = *(int **)(local_4 + 0x28);
      FUN_00697350();
      if ((int *)param_1[8] != (int *)0x0) {
        iVar2 = *(int *)param_1[8];
        uVar5 = (**(code **)(*piVar6 + 0xc))();
        (**(code **)(iVar2 + 0x138))(param_1[8],uVar5);
        _DAT_009c9d48 = _DAT_009c9d48 + -1;
      }
      FUN_006022e0();
    } while (local_4 != param_1[3]);
  }
  piVar6 = *(int **)param_1[6];
  if (piVar6 != (int *)param_1[6]) {
    do {
      piVar3 = (int *)piVar6[10];
      FUN_00697230();
      if ((int *)param_1[8] != (int *)0x0) {
        local_4 = *(int *)param_1[8];
        uVar5 = (**(code **)(*piVar3 + 0xc))();
        (**(code **)(local_4 + 0x168))(param_1[8],uVar5);
        _DAT_009c9d4c = _DAT_009c9d4c + -1;
      }
      if (*(char *)((int)piVar6 + 0x2d) == '\0') {
        piVar3 = (int *)piVar6[2];
        if (*(char *)((int)piVar3 + 0x2d) == '\0') {
          cVar1 = *(char *)(*piVar3 + 0x2d);
          piVar6 = piVar3;
          piVar3 = (int *)*piVar3;
          while (cVar1 == '\0') {
            cVar1 = *(char *)(*piVar3 + 0x2d);
            piVar6 = piVar3;
            piVar3 = (int *)*piVar3;
          }
        }
        else {
          cVar1 = *(char *)(piVar6[1] + 0x2d);
          piVar4 = (int *)piVar6[1];
          piVar3 = piVar6;
          while ((piVar6 = piVar4, cVar1 == '\0' && (piVar3 == (int *)piVar6[2]))) {
            cVar1 = *(char *)(piVar6[1] + 0x2d);
            piVar4 = (int *)piVar6[1];
            piVar3 = piVar6;
          }
        }
      }
    } while (piVar6 != (int *)param_1[6]);
  }
  piVar6 = (int *)param_1[8];
  if (piVar6 != (int *)0x0) {
    (**(code **)(*piVar6 + 8))(piVar6);
    param_1[8] = 0;
  }
  FUN_006743c0(&local_4,*(undefined4 *)param_1[6],(undefined4 *)param_1[6]);
  FUN_0045bb60(param_1[6]);
  param_1[6] = 0;
  param_1[7] = 0;
  FUN_00674300(&local_4,*(undefined4 *)param_1[3],(undefined4 *)param_1[3]);
  FUN_0045bb60(param_1[3]);
  param_1[3] = 0;
  param_1[4] = 0;
  return;
}


