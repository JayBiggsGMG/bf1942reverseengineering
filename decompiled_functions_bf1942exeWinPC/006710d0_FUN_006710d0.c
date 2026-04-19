// Function: FUN_006710d0
// Address: 006710d0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_006710d0(int param_1,uint param_2)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x40) + (param_2 % *(uint *)(param_1 + 0x44)) * 4);
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      return *_DAT_00000000;
    }
    if (puVar1[1] == param_2) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  return *(undefined4 *)puVar1[2];
}


