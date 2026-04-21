// Function: FUN_00623760
// Address: 00623760


void __fastcall FUN_00623760(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puStack_4;
  
  iVar6 = param_1[4];
  *param_1 = &PTR_LAB_009162f8;
  puStack_4 = param_1;
  if (iVar6 != param_1[3]) {
    do {
      (**(code **)(**(int **)(iVar6 + -4) + 4))();
      iVar6 = iVar6 + -4;
    } while (iVar6 != param_1[3]);
  }
  piVar7 = (int *)param_1[0xe];
  if (piVar7 != (int *)*piVar7) {
    do {
      if (*(char *)((int)piVar7 + 0x35) == '\0') {
        piVar5 = (int *)*piVar7;
        if (*(char *)((int)piVar5 + 0x35) == '\0') {
          cVar1 = *(char *)(piVar5[2] + 0x35);
          piVar4 = (int *)piVar5[2];
          while (cVar1 == '\0') {
            cVar1 = *(char *)(piVar4[2] + 0x35);
            piVar5 = piVar4;
            piVar4 = (int *)piVar4[2];
          }
        }
        else {
          piVar4 = (int *)piVar7[1];
          piVar5 = piVar7;
          if (*(char *)(piVar7[1] + 0x35) == '\0') {
            do {
              piVar3 = piVar4;
              piVar4 = piVar3;
              if (piVar5 != (int *)*piVar3) break;
              piVar4 = (int *)piVar3[1];
              piVar5 = piVar3;
            } while (*(char *)((int)piVar4 + 0x35) == '\0');
            if (*(char *)((int)piVar4 + 0x35) == '\0') {
              piVar5 = piVar4;
            }
          }
        }
      }
      else {
        piVar5 = (int *)piVar7[2];
      }
      if (*(int **)piVar5[10] != (int *)0x0) {
        (**(code **)(**(int **)piVar5[10] + 4))();
        *(undefined4 *)piVar5[10] = 0;
      }
      if (*(char *)((int)piVar7 + 0x35) == '\0') {
        piVar5 = (int *)*piVar7;
        if (*(char *)((int)piVar5 + 0x35) == '\0') {
          cVar1 = *(char *)(piVar5[2] + 0x35);
          piVar4 = (int *)piVar5[2];
          while (piVar7 = piVar5, cVar1 == '\0') {
            cVar1 = *(char *)(piVar4[2] + 0x35);
            piVar5 = piVar4;
            piVar4 = (int *)piVar4[2];
          }
        }
        else {
          piVar5 = (int *)piVar7[1];
          if (*(char *)(piVar7[1] + 0x35) == '\0') {
            do {
              piVar4 = piVar5;
              piVar5 = piVar4;
              if (piVar7 != (int *)*piVar4) break;
              piVar5 = (int *)piVar4[1];
              piVar7 = piVar4;
            } while (*(char *)((int)piVar5 + 0x35) == '\0');
            if (*(char *)((int)piVar5 + 0x35) == '\0') {
              piVar7 = piVar5;
            }
          }
        }
      }
      else {
        piVar7 = (int *)piVar7[2];
      }
    } while (piVar7 != *(int **)param_1[0xe]);
  }
  FUN_00623600(&puStack_4,*(undefined4 *)param_1[0xe],(undefined4 *)param_1[0xe]);
  FUN_0045bb60(param_1[0xe]);
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  iVar6 = param_1[10];
  if (iVar6 != 0) {
    iVar2 = param_1[0xb];
    for (; iVar6 != iVar2; iVar6 = iVar6 + 0x28) {
      FUN_00622750();
    }
    FUN_0045bb60(param_1[10]);
  }
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  FUN_006230a0(&puStack_4,*(undefined4 *)param_1[7],(undefined4 *)param_1[7]);
  FUN_0045bb60(param_1[7]);
  param_1[7] = 0;
  param_1[8] = 0;
  if (param_1[3] != 0) {
    FUN_0045bb60(param_1[3]);
  }
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  return;
}


