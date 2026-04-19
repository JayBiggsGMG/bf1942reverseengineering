// Function: FUN_007ff100
// Address: 007ff100


void __fastcall FUN_007ff100(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int local_4;
  
  if (*(undefined4 **)(param_1 + 0xc) == (undefined4 *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)**(undefined4 **)(param_1 + 0xc);
  }
  local_4 = param_1;
  if (piVar2 != *(int **)(param_1 + 0xc)) {
    do {
      if ((undefined4 *)piVar2[2] != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)piVar2[2])(1);
      }
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)*(int *)(param_1 + 0xc));
  }
  puVar1 = *(undefined4 **)(param_1 + 0xc);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0078ffe0(&local_4,*puVar1,puVar1);
    return;
  }
  FUN_0078ffe0(&local_4,0,0);
  return;
}


