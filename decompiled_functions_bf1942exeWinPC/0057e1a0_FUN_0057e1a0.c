// Function: FUN_0057e1a0
// Address: 0057e1a0


undefined4 __fastcall FUN_0057e1a0(int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0x4c) + 8))(0x8c230);
  if (iVar1 != 0) {
    return *(undefined4 *)(iVar1 + 0x380);
  }
  return uRam000005e0;
}


