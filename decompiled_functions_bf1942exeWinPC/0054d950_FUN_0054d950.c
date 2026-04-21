// Function: FUN_0054d950
// Address: 0054d950


void __fastcall FUN_0054d950(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 4);
  if (puVar1 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)*puVar1;
  }
  if (puVar2 != puVar1) {
    do {
      if ((undefined4 *)puVar2[2] != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)puVar2[2])(1);
      }
      puVar2 = (undefined4 *)*puVar2;
    } while (puVar2 != *(undefined4 **)(param_1 + 4));
  }
  FUN_0054d820(0,0);
  return;
}


