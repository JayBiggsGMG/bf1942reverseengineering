// Function: FUN_005aa5c0
// Address: 005aa5c0


void __thiscall FUN_005aa5c0(int param_1,undefined4 *param_2,uint *param_3)

{
  int *piVar1;
  bool bVar2;
  uint *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 local_4;
  
  puVar3 = param_3;
  piVar1 = *(int **)(param_1 + 4);
  bVar2 = true;
  local_4 = 1;
  piVar6 = piVar1;
  if (*(char *)(piVar1[1] + 0x21) == '\0') {
    piVar4 = (int *)piVar1[1];
    do {
      piVar6 = piVar4;
      if (((uint)piVar6[5] < param_3[1]) ||
         (((uint)piVar6[5] <= param_3[1] && ((uint)piVar6[4] <= *param_3)))) {
        piVar4 = (int *)piVar6[2];
        bVar2 = false;
        local_4 = 0;
      }
      else {
        piVar4 = (int *)*piVar6;
        bVar2 = true;
        local_4 = 1;
      }
    } while (*(char *)((int)piVar4 + 0x21) == '\0');
  }
  param_3 = (uint *)piVar6;
  if (bVar2) {
    if (piVar6 == (int *)*piVar1) {
      puVar5 = (undefined4 *)FUN_005aa130(&param_3,1,piVar6,puVar3);
      *param_2 = *puVar5;
      *(undefined1 *)(param_2 + 1) = 1;
      return;
    }
    FUN_00596ed0();
  }
  if ((param_3[5] <= puVar3[1]) && ((param_3[5] < puVar3[1] || (param_3[4] < *puVar3)))) {
    puVar5 = (undefined4 *)FUN_005aa130(&param_3,local_4,piVar6,puVar3);
    *param_2 = *puVar5;
    *(undefined1 *)(param_2 + 1) = 1;
    return;
  }
  *param_2 = param_3;
  *(undefined1 *)(param_2 + 1) = 0;
  return;
}


