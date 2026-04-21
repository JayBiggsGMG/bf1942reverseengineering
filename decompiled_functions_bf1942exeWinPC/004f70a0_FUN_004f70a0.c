// Function: FUN_004f70a0
// Address: 004f70a0


undefined4 __fastcall FUN_004f70a0(int param_1)

{
  int iVar1;
  int *piVar2;
  
  if ((DAT_0095f8d4 != (int *)0x0) &&
     (iVar1 = (**(code **)(*DAT_0095f8d4 + 8))(DAT_008c578c), iVar1 != 0)) {
    return 1;
  }
  piVar2 = (int *)(**(code **)(*DAT_0097d76c + 0x20))();
  iVar1 = (**(code **)(*piVar2 + 0x38))();
  if (iVar1 == param_1) {
    return 1;
  }
  return 0;
}


