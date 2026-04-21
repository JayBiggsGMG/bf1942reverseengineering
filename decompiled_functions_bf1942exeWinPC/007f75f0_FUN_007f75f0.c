// Function: FUN_007f75f0
// Address: 007f75f0


undefined4 * __thiscall FUN_007f75f0(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  param_1[1] = 0;
  param_1[2] = 0;
  puVar1 = (undefined4 *)thunk_FUN_0045baf0(0x18);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
  }
  *param_1 = puVar1;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    puVar2 = (undefined4 *)thunk_FUN_0045baf0(0x18);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[2] = 0;
      puVar2[3] = 0;
      puVar2[4] = 0;
      puVar2[5] = 0;
    }
    *puVar1 = puVar2;
    puVar1 = puVar2;
  }
  return param_1;
}


