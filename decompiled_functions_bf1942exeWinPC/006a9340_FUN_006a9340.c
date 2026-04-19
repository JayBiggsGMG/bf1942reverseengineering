// Function: FUN_006a9340
// Address: 006a9340


void __thiscall FUN_006a9340(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  char *pcStack_2c;
  undefined1 auStack_28 [16];
  undefined4 uStack_18;
  
  puVar1 = (undefined4 *)0x0;
  if (*(undefined4 **)(param_1 + 0x838) != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)**(undefined4 **)(param_1 + 0x838);
  }
  for (; puVar1 != *(undefined4 **)(param_1 + 0x838); puVar1 = (undefined4 *)*puVar1) {
    if (puVar1[2] == param_2) {
      pcStack_2c = "Error: Player is already ignored!";
      FUN_00580eb0(auStack_28);
      pcStack_2c = (char *)0x6a93cd;
      FUN_006a7d00();
      return;
    }
  }
  iVar2 = (**(code **)(*DAT_0097d76c + 0x18))();
  if (iVar2 == 0) {
    FUN_00580eb0(&pcStack_2c,"Error: Could not locate player: %d",param_2);
    FUN_006a7d00();
    return;
  }
  uStack_18 = 0x6a938c;
  FUN_004698f0();
  return;
}


