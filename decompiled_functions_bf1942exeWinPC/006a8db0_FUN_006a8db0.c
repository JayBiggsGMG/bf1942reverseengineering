// Function: FUN_006a8db0
// Address: 006a8db0


uint __thiscall FUN_006a8db0(int param_1,int param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (*(undefined4 **)(param_1 + 0x838) != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)**(undefined4 **)(param_1 + 0x838);
  }
  while( true ) {
    if (puVar1 == *(undefined4 **)(param_1 + 0x838)) {
      return (uint)puVar1 & 0xffffff00;
    }
    if (puVar1[2] == param_2) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  return CONCAT31((int3)((uint)puVar1 >> 8),1);
}


