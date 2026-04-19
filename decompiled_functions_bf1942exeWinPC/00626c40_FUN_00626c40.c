// Function: FUN_00626c40
// Address: 00626c40


undefined4 __fastcall FUN_00626c40(int param_1)

{
  char cVar1;
  int *piVar2;
  
  if (*(undefined4 **)(param_1 + 0x2c) == (undefined4 *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)**(undefined4 **)(param_1 + 0x2c);
  }
  if (piVar2 != *(int **)(param_1 + 0x2c)) {
    do {
      cVar1 = FUN_00580f50();
      if (cVar1 != '\0') {
        FUN_00626ab0(&stack0x00000004,piVar2);
        return 1;
      }
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)*(int *)(param_1 + 0x2c));
  }
  return 0;
}


