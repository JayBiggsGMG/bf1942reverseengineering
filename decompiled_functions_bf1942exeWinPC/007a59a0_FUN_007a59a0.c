// Function: FUN_007a59a0
// Address: 007a59a0


void __fastcall FUN_007a59a0(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  FUN_00401fa0();
  piVar2 = param_1 + 5;
  iVar1 = 6;
  do {
    if ((int *)*piVar2 != (int *)0x0) {
      (**(code **)(*(int *)*piVar2 + 0xc))();
    }
    piVar2 = piVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  (**(code **)(*param_1 + 0x50))(0);
  return;
}


