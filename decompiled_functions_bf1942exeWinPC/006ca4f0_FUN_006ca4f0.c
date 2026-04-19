// Function: FUN_006ca4f0
// Address: 006ca4f0


void __thiscall FUN_006ca4f0(int param_1,undefined4 *param_2,int *param_3)

{
  int *piVar1;
  bool bVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 local_4;
  
  piVar3 = param_3;
  piVar1 = *(int **)(param_1 + 4);
  bVar2 = true;
  local_4 = 1;
  piVar6 = piVar1;
  if (*(char *)(piVar1[1] + 0x35) == '\0') {
    piVar4 = (int *)piVar1[1];
    do {
      piVar6 = piVar4;
      if ((*param_3 < piVar6[3]) ||
         ((*param_3 <= piVar6[3] && (*(byte *)(param_3 + 1) < *(byte *)(piVar6 + 4))))) {
        piVar4 = (int *)*piVar6;
        bVar2 = true;
        local_4 = 1;
      }
      else {
        piVar4 = (int *)piVar6[2];
        bVar2 = false;
        local_4 = 0;
      }
    } while (*(char *)((int)piVar4 + 0x35) == '\0');
  }
  param_3 = piVar6;
  if (bVar2) {
    if (piVar6 == (int *)*piVar1) {
      puVar5 = (undefined4 *)FUN_006c9b20(&param_3,1,piVar6,piVar3);
      *param_2 = *puVar5;
      *(undefined1 *)(param_2 + 1) = 1;
      return;
    }
    FUN_006c5920();
  }
  if ((*piVar3 <= param_3[3]) &&
     ((*piVar3 < param_3[3] || (*(byte *)(piVar3 + 1) <= *(byte *)(param_3 + 4))))) {
    *param_2 = param_3;
    *(undefined1 *)(param_2 + 1) = 0;
    return;
  }
  puVar5 = (undefined4 *)FUN_006c9b20(&param_3,local_4,piVar6,piVar3);
  *param_2 = *puVar5;
  *(undefined1 *)(param_2 + 1) = 1;
  return;
}


