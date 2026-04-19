// Function: FUN_00743150
// Address: 00743150


undefined4 __fastcall FUN_00743150(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 400);
  if (((*(int *)(iVar1 + 0xc) == 2) && (*(int *)(iVar1 + 0x94) == 1)) &&
     ((*(byte *)(iVar1 + 0x98) & 1) == 0)) {
    return 1;
  }
  return 0;
}


