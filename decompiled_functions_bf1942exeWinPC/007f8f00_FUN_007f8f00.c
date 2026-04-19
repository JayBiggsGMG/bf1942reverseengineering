// Function: FUN_007f8f00
// Address: 007f8f00


int __fastcall FUN_007f8f00(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  uVar1 = (**(code **)(*param_1 + 8))();
  iVar2 = (**(code **)(*param_1 + 0x24))(uVar1);
  if (iVar2 != 0) {
    iVar3 = 0;
    do {
      iVar3 = iVar3 + 1;
      uVar1 = (**(code **)(*param_1 + 0x10))(uVar1);
      iVar2 = (**(code **)(*param_1 + 0x24))(uVar1);
    } while (iVar2 != 0);
  }
  return iVar3;
}


