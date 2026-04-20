/*
 * Program: Battlefield 1942
 * Function: FUN_007a3a60
 * Entry: 007a3a60
 * Naming: address-based
 */


int * FUN_007a3a60(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  longlong lVar7;
  
  if (param_1 == (int *)0x0) {
    piVar4 = (int *)0xffffffff;
  }
  else {
    piVar5 = (int *)0x0;
    piVar4 = (int *)0x0;
    piVar3 = DAT_00aaa938;
    piVar6 = (int *)0x0;
    piVar2 = param_1;
    while (piVar1 = piVar3, piVar1 != (int *)0x0) {
      lVar7 = 8;
      piVar3 = piVar1;
      do {
        if ((*piVar3 == *param_1) && (piVar3[1] == param_1[1])) {
          piVar3[4] = piVar3[4] | 2;
          return piVar4;
        }
        if (piVar3[2] == 0) {
          piVar5 = piVar3;
          piVar2 = piVar4;
        }
        if ((piVar3[5] == *param_1) && (piVar3[6] == param_1[1])) {
          piVar3[9] = piVar3[9] | 2;
          return (int *)((int)piVar4 + 1);
        }
        if (piVar3[7] == 0) {
          piVar5 = piVar3 + 5;
          piVar2 = (int *)((int)piVar4 + 1);
        }
        if ((piVar3[10] == *param_1) && (piVar3[0xb] == param_1[1])) {
          piVar3[0xe] = piVar3[0xe] | 2;
          return (int *)((int)piVar4 + 2);
        }
        if (piVar3[0xc] == 0) {
          piVar5 = piVar3 + 10;
          piVar2 = (int *)((int)piVar4 + 2);
        }
        if ((piVar3[0xf] == *param_1) && (piVar3[0x10] == param_1[1])) {
          piVar3[0x13] = piVar3[0x13] | 2;
          return (int *)((int)piVar4 + 3);
        }
        if (piVar3[0x11] == 0) {
          piVar5 = piVar3 + 0xf;
          piVar2 = (int *)((int)piVar4 + 3);
        }
        piVar3 = piVar3 + 0x14;
        piVar4 = piVar4 + 1;
        lVar7 = lVar7 + -1;
      } while (lVar7 != 0);
      piVar6 = piVar1;
      piVar3 = (int *)piVar1[0xa0];
    }
    if (piVar5 == (int *)0x0) {
      piVar3 = _calloc(0x284,1);
      if (piVar3 == (int *)0x0) {
        piVar4 = (int *)0xffffffff;
      }
      else {
        piVar5 = piVar3;
        if (piVar6 != (int *)0x0) {
          piVar6[0xa0] = (int)piVar3;
          piVar5 = DAT_00aaa938;
        }
        DAT_00aaa938 = piVar5;
        *piVar3 = *param_1;
        piVar3[1] = param_1[1];
        piVar3[2] = param_1[2];
        piVar3[3] = param_1[3];
        piVar3[4] = param_1[4] | 2;
      }
    }
    else {
      *piVar5 = *param_1;
      piVar5[1] = param_1[1];
      piVar5[2] = param_1[2];
      piVar5[3] = param_1[3];
      piVar5[4] = param_1[4] | 2;
      piVar4 = piVar2;
    }
  }
  return piVar4;
}


