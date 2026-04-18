// Function: FUN_007a3780
// Address: 007a3780


void __fastcall FUN_007a3780(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int local_4;
  
  puVar1 = *(undefined4 **)(param_1 + 4);
  if (puVar1 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)*puVar1;
  }
  local_4 = param_1;
  if (puVar2 != puVar1) {
    do {
      if ((undefined4 *)puVar2[2] != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)puVar2[2])(1);
      }
      puVar2 = (undefined4 *)*puVar2;
    } while (puVar2 != *(undefined4 **)(param_1 + 4));
  }
  puVar1 = *(undefined4 **)(param_1 + 4);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0078ffe0(&local_4,0,0);
    return;
  }
  FUN_0078ffe0(&local_4,*puVar1,puVar1);
  return;
}


