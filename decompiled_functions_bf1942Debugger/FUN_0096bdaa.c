/*
 * Program: BF1942_r.exe
 * Function: FUN_0096bdaa
 * Entry: 0096bdaa
 * Naming: address-based
 */


void FUN_0096bdaa(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  undefined1 in_CL;
  undefined1 in_DL;
  
  puVar1 = (undefined4 *)(**(code **)(param_3 + 0x20))(0x1c);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    *(undefined1 *)(puVar1 + 4) = in_CL;
    puVar1[5] = param_1;
    *(undefined1 *)((int)puVar1 + 0x11) = in_DL;
    puVar1[6] = param_2;
  }
  return;
}


