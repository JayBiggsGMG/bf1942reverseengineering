// Function: FUN_00698c20
// Address: 00698c20


void __thiscall FUN_00698c20(int param_1,undefined4 *param_2,ushort *param_3)

{
  int *piVar1;
  ushort *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  bool bVar6;
  
  puVar2 = param_3;
  piVar1 = *(int **)(param_1 + 4);
  bVar6 = true;
  piVar5 = piVar1;
  if (*(char *)(piVar1[1] + 0x11) == '\0') {
    piVar3 = (int *)piVar1[1];
    do {
      piVar5 = piVar3;
      bVar6 = *param_3 < *(ushort *)(piVar5 + 3);
      if (bVar6) {
        piVar3 = (int *)*piVar5;
      }
      else {
        piVar3 = (int *)piVar5[2];
      }
    } while (*(char *)((int)piVar3 + 0x11) == '\0');
  }
  param_3 = (ushort *)piVar5;
  if (bVar6) {
    if (piVar5 == (int *)*piVar1) {
      puVar4 = (undefined4 *)FUN_007fc5c0(&param_3,1,piVar5,puVar2);
      *param_2 = *puVar4;
      *(undefined1 *)(param_2 + 1) = 1;
      return;
    }
    FUN_00561130();
  }
  if (*(ushort *)((int)param_3 + 0xc) < *puVar2) {
    puVar4 = (undefined4 *)FUN_007fc5c0(&param_3,bVar6,piVar5,puVar2);
    *param_2 = *puVar4;
    *(undefined1 *)(param_2 + 1) = 1;
    return;
  }
  *param_2 = param_3;
  *(undefined1 *)(param_2 + 1) = 0;
  return;
}


