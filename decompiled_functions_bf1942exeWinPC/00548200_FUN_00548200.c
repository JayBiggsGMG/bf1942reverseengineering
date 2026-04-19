// Function: FUN_00548200
// Address: 00548200


void __fastcall FUN_00548200(int param_1)

{
  int *piVar1;
  
  if ((*(int *)(param_1 + 0x138) == 0) && (*(int *)(param_1 + 0x50) != 0)) {
    piVar1 = (int *)FUN_00406840();
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x24))(0);
    }
  }
  FUN_004a1650();
  return;
}


