// Function: FUN_005aa500
// Address: 005aa500


void __thiscall FUN_005aa500(int param_1,undefined4 *param_2,uint *param_3)

{
  int *piVar1;
  uint *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  bool bVar6;
  
  puVar2 = param_3;
  piVar1 = *(int **)(param_1 + 4);
  bVar6 = true;
  piVar5 = piVar1;
  if (*(char *)(piVar1[1] + 0x79) == '\0') {
    piVar3 = (int *)piVar1[1];
    do {
      piVar5 = piVar3;
      bVar6 = *param_3 < (uint)piVar5[4];
      if (bVar6) {
        piVar3 = (int *)*piVar5;
      }
      else {
        piVar3 = (int *)piVar5[2];
      }
    } while (*(char *)((int)piVar3 + 0x79) == '\0');
  }
  param_3 = (uint *)piVar5;
  if (bVar6) {
    if (piVar5 == (int *)*piVar1) {
      puVar4 = (undefined4 *)FUN_005a9ed0(&param_3,1,piVar5,puVar2);
      *param_2 = *puVar4;
      *(undefined1 *)(param_2 + 1) = 1;
      return;
    }
    FUN_005a8f70();
  }
  if (param_3[4] < *puVar2) {
    puVar4 = (undefined4 *)FUN_005a9ed0(&param_3,bVar6,piVar5,puVar2);
    *param_2 = *puVar4;
    *(undefined1 *)(param_2 + 1) = 1;
    return;
  }
  *param_2 = param_3;
  *(undefined1 *)(param_2 + 1) = 0;
  return;
}


