// Function: FUN_007230c0
// Address: 007230c0


undefined4 * __fastcall FUN_007230c0(int param_1)

{
  undefined4 *puVar1;
  undefined4 *unaff_retaddr;
  
  puVar1 = (undefined4 *)(**(code **)(**(int **)(*(int *)(param_1 + 0x40) + 0x28) + 8))(1);
  *unaff_retaddr = *puVar1;
  unaff_retaddr[1] = puVar1[1];
  return unaff_retaddr;
}


