// Function: FUN_004b3ed0
// Address: 004b3ed0


void __thiscall FUN_004b3ed0(int param_1,undefined4 *param_2,int *param_3)

{
  int *piVar1;
  bool bVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  
  piVar3 = param_3;
  piVar1 = *(int **)(param_1 + 4);
  bVar2 = true;
  piVar6 = piVar1;
  if (*(char *)(piVar1[1] + 0x15) == '\0') {
    piVar4 = (int *)piVar1[1];
    do {
      piVar6 = piVar4;
      bVar2 = *param_3 < piVar6[3];
      if (bVar2) {
        piVar4 = (int *)*piVar6;
      }
      else {
        piVar4 = (int *)piVar6[2];
      }
    } while (*(char *)((int)piVar4 + 0x15) == '\0');
  }
  param_3 = piVar6;
  if (bVar2) {
    if (piVar6 == (int *)*piVar1) {
      puVar5 = (undefined4 *)FUN_00744720(&param_3,1,piVar6,piVar3);
      *param_2 = *puVar5;
      *(undefined1 *)(param_2 + 1) = 1;
      return;
    }
    FUN_004a8aa0();
  }
  if (param_3[3] < *piVar3) {
    puVar5 = (undefined4 *)FUN_00744720(&param_3,bVar2,piVar6,piVar3);
    *param_2 = *puVar5;
    *(undefined1 *)(param_2 + 1) = 1;
    return;
  }
  *param_2 = param_3;
  *(undefined1 *)(param_2 + 1) = 0;
  return;
}


