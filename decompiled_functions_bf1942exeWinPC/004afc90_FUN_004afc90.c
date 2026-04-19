// Function: FUN_004afc90
// Address: 004afc90


undefined4 FUN_004afc90(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*DAT_0097d76c + 0x18))(param_1);
  if (iVar1 == 0) {
    return 0;
  }
  FUN_004ae4a0(iVar1,0);
  return 1;
}


