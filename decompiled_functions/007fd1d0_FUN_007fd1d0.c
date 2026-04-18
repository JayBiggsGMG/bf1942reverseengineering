// Function: FUN_007fd1d0
// Address: 007fd1d0


void FUN_007fd1d0(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = DAT_00a8fdd8;
  if (DAT_00a8fdd8 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)*DAT_00a8fdd8;
  }
  for (; puVar2 != puVar1; puVar2 = (undefined4 *)*puVar2) {
    (**(code **)(*(int *)puVar2[2] + 0x10))(param_1);
  }
  return;
}


