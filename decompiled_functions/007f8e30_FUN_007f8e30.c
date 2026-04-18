// Function: FUN_007f8e30
// Address: 007f8e30


undefined4 __thiscall FUN_007f8e30(int *param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int unaff_ESI;
  
  iVar2 = (**(code **)(*param_1 + 8))();
  while( true ) {
    if (iVar2 == 0) {
      return 1;
    }
    (**(code **)(*param_1 + 0x24))(iVar2);
    (**(code **)(*param_1 + 0x48))(param_2,iVar2);
    if (unaff_ESI == 0) break;
    cVar1 = FUN_007ed1f0();
    if (cVar1 == '\0') {
      return 0;
    }
    iVar2 = (**(code **)(*param_1 + 8))();
  }
  return 1;
}


