// Function: FUN_0048a710
// Address: 0048a710


void __thiscall FUN_0048a710(int param_1,undefined4 *param_2,byte *param_3)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  bool bVar5;
  
  piVar1 = *(int **)(param_1 + 4);
  bVar5 = true;
  piVar4 = piVar1;
  if (*(char *)(piVar1[1] + 0x15) == '\0') {
    piVar2 = (int *)piVar1[1];
    do {
      piVar4 = piVar2;
      bVar5 = *param_3 < *(byte *)(piVar4 + 3);
      if (bVar5) {
        piVar2 = (int *)*piVar4;
      }
      else {
        piVar2 = (int *)piVar4[2];
      }
    } while (*(char *)((int)piVar2 + 0x15) == '\0');
  }
  if (bVar5) {
    if (piVar4 == (int *)*piVar1) {
      puVar3 = (undefined4 *)FUN_00744720(&param_3,1,piVar4,param_3);
      *param_2 = *puVar3;
      *(undefined1 *)(param_2 + 1) = 1;
      return;
    }
    FUN_004a8aa0();
  }
  if (*(byte *)(piVar4 + 3) < *param_3) {
    puVar3 = (undefined4 *)FUN_00744720(&param_3,bVar5,piVar4,param_3);
    *param_2 = *puVar3;
    *(undefined1 *)(param_2 + 1) = 1;
    return;
  }
  *param_2 = piVar4;
  *(undefined1 *)(param_2 + 1) = 0;
  return;
}


