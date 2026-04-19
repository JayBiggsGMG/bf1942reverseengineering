// Function: FUN_00408c00
// Address: 00408c00


void __fastcall FUN_00408c00(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int local_4;
  
  if (*(undefined4 **)(param_1 + 0x178) == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)**(undefined4 **)(param_1 + 0x178);
  }
  local_4 = param_1;
  if (piVar3 != *(int **)(param_1 + 0x178)) {
    do {
      iVar2 = (**(code **)(**(int **)(piVar3[2] + 0x68) + 8))(DAT_008fefe8);
      if (iVar2 != 0) {
        *(undefined4 *)(iVar2 + 4) = 0xffffffff;
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)*(int *)(param_1 + 0x178));
  }
  puVar1 = *(undefined4 **)(param_1 + 0x178);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0078ffe0(&local_4,0,0);
    return;
  }
  FUN_0078ffe0(&local_4,*puVar1,puVar1);
  return;
}


