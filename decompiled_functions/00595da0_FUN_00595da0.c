// Function: FUN_00595da0
// Address: 00595da0


undefined1 * __thiscall FUN_00595da0(undefined1 *param_1,undefined1 *param_2)

{
  undefined1 *puVar1;
  
  puVar1 = param_2;
  if (param_1 != param_2) {
    FUN_00595600(&param_2,**(undefined4 **)(param_1 + 4),*(undefined4 **)(param_1 + 4));
    *param_1 = *puVar1;
    FUN_00595de0(puVar1);
  }
  return param_1;
}


