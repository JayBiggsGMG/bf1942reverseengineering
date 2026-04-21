// Function: FUN_0060b190
// Address: 0060b190


void __fastcall FUN_0060b190(int param_1)

{
  int *piVar1;
  
  if (*(undefined4 **)(param_1 + 0x7c) == (undefined4 *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)**(undefined4 **)(param_1 + 0x7c);
  }
  if (piVar1 != *(int **)(param_1 + 0x7c)) {
    do {
      if (piVar1[2] != 0) {
        (**(code **)(*DAT_009c95fc + 0x18))(piVar1[2]);
      }
      piVar1 = (int *)*piVar1;
    } while (piVar1 != (int *)*(int *)(param_1 + 0x7c));
  }
  FUN_0054d820(0,0);
  return;
}


