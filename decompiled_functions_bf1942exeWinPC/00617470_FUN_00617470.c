// Function: FUN_00617470
// Address: 00617470


void __fastcall FUN_00617470(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int local_4;
  
  if (*(undefined4 **)(param_1 + 0x74) == (undefined4 *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)**(undefined4 **)(param_1 + 0x74);
  }
  local_4 = param_1;
  if (piVar4 != *(int **)(param_1 + 0x74)) {
    do {
      FUN_006172d0(piVar4[2]);
      piVar4 = (int *)*piVar4;
    } while (piVar4 != (int *)*(int *)(param_1 + 0x74));
  }
  puVar1 = *(undefined4 **)(param_1 + 0x74);
  if (puVar1 == (undefined4 *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *puVar1;
  }
  FUN_0078ffe0(&local_4,uVar3,puVar1);
  FUN_00617010(0);
  piVar4 = (int *)(**(code **)(*DAT_0097d764 + 0x58))();
  if (((piVar4 != (int *)0x0) && (iVar2 = (**(code **)(*piVar4 + 8))(DAT_008dcbe8), iVar2 != 0)) &&
     (*(int **)(iVar2 + 0x50) != (int *)0x0)) {
    (**(code **)(**(int **)(iVar2 + 0x50) + 0x80))(iVar2);
  }
  return;
}


