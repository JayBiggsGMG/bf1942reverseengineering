// Function: FUN_00801f30
// Address: 00801f30


void __thiscall FUN_00801f30(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 4);
  *param_2 = *puVar1;
  param_2[1] = puVar1[1];
  return;
}


