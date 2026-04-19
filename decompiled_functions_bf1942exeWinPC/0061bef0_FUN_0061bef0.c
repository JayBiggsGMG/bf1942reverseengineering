// Function: FUN_0061bef0
// Address: 0061bef0


void __thiscall FUN_0061bef0(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined1 uVar3;
  char cVar4;
  int *piVar5;
  undefined4 uVar6;
  int *piVar7;
  float10 fVar8;
  
  if (*(int *)(param_1 + 0x30) != 0) {
    piVar7 = *(int **)(param_1 + 0x2c);
    piVar1 = (int *)*piVar7;
    while (piVar1 != piVar7) {
      piVar7 = (int *)piVar1[4];
      if (*piVar7 != 0) {
        fVar8 = (float10)FUN_0061b9d0(piVar7,param_2);
        piVar7[0x2d] = (int)(float)fVar8;
        *(bool *)(piVar7 + 0x2c) = piVar7[1] == 1;
        if ((piVar7[0x16] != 0) &&
           (fVar8 = (float10)FUN_0061b9d0(piVar7 + 0x16,param_2),
           ABS((float10)(float)piVar7[0x2d]) < ABS(fVar8))) {
          piVar7[0x2d] = (int)(float)fVar8;
          *(bool *)(piVar7 + 0x2c) = piVar7[0x17] == 1;
        }
      }
      FUN_00742f70();
      piVar7 = *(int **)(param_1 + 0x2c);
    }
  }
  if ((*(int *)(param_1 + 0x3c) != 0) &&
     (piVar7 = (int *)**(int **)(param_1 + 0x38), piVar7 != *(int **)(param_1 + 0x38))) {
    do {
      piVar1 = (int *)piVar7[4];
      if (*piVar1 != 0) {
        piVar5 = (int *)(**(code **)(*DAT_009a2388 + 0x10))(*piVar1);
        if (piVar5 == (int *)0x0) {
LAB_0061bffe:
          uVar3 = 0;
        }
        else {
          iVar2 = piVar1[1];
          if (iVar2 == 1) {
            uVar6 = (**(code **)(*piVar5 + 8))(DAT_008fefbc);
            uVar3 = FUN_0061b600(uVar6,piVar1,param_2);
          }
          else {
            if ((iVar2 < 2) || (3 < iVar2)) goto LAB_0061bffe;
            uVar3 = FUN_0061b4f0(piVar5,piVar1,param_2);
          }
        }
        *(undefined1 *)(piVar1 + 0x18) = uVar3;
        if ((piVar1[0xc] != 0) &&
           ((cVar4 = FUN_0061b7e0(piVar1 + 0xc,param_2), (char)piVar1[0x18] != '\0' ||
            (cVar4 != '\0')))) {
          *(undefined1 *)(piVar1 + 0x18) = 1;
        }
      }
      if (*(char *)((int)piVar7 + 0x15) == '\0') {
        piVar1 = (int *)piVar7[2];
        if (*(char *)((int)piVar1 + 0x15) == '\0') {
          cVar4 = *(char *)(*piVar1 + 0x15);
          piVar7 = piVar1;
          piVar1 = (int *)*piVar1;
          while (cVar4 == '\0') {
            cVar4 = *(char *)(*piVar1 + 0x15);
            piVar7 = piVar1;
            piVar1 = (int *)*piVar1;
          }
        }
        else {
          cVar4 = *(char *)(piVar7[1] + 0x15);
          piVar5 = (int *)piVar7[1];
          piVar1 = piVar7;
          while ((piVar7 = piVar5, cVar4 == '\0' && (piVar1 == (int *)piVar7[2]))) {
            cVar4 = *(char *)(piVar7[1] + 0x15);
            piVar5 = (int *)piVar7[1];
            piVar1 = piVar7;
          }
        }
      }
    } while (piVar7 != *(int **)(param_1 + 0x38));
  }
  return;
}


