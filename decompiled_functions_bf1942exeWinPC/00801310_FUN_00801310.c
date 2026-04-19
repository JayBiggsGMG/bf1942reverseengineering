// Function: FUN_00801310
// Address: 00801310


bool __fastcall FUN_00801310(int param_1)

{
  int iVar1;
  bool bVar2;
  
  bVar2 = false;
  if (*(int *)(param_1 + 0x74) == 0) {
    iVar1 = FUN_0045baf0(0x2c);
    if (iVar1 != 0) {
      iVar1 = FUN_00801e90();
      *(int *)(param_1 + 0x74) = iVar1;
      return iVar1 != 0;
    }
    *(undefined4 *)(param_1 + 0x74) = 0;
    bVar2 = true;
  }
  return !bVar2;
}


