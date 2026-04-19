// Function: FUN_007f7670
// Address: 007f7670


void __fastcall FUN_007f7670(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)*param_1;
  while (puVar2 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*puVar2;
    thunk_FUN_0045bb60(puVar2);
    puVar2 = puVar1;
  }
  puVar2 = (undefined4 *)param_1[1];
  while (puVar2 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*puVar2;
    thunk_FUN_0045bb60(puVar2);
    puVar2 = puVar1;
  }
  return;
}


