// Function: FUN_00508de0
// Address: 00508de0


int __fastcall FUN_00508de0(int param_1)

{
  int iVar1;
  
  if ((*(uint *)(param_1 + 4) & 0x2000000) != 0) {
    *(int *)(param_1 + 0xec) = param_1;
    return param_1;
  }
  iVar1 = *(int *)(param_1 + 0xec);
  if (iVar1 == 0) {
    iVar1 = FUN_00508de0();
    *(int *)(param_1 + 0xec) = iVar1;
  }
  return iVar1;
}


