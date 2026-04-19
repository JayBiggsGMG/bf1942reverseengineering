// Function: FUN_007a4d00
// Address: 007a4d00


void __fastcall FUN_007a4d00(int *param_1)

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
  if (param_1[2] != 0) {
    (**(code **)(*param_1 + 0x50))(param_1[2]);
  }
  return;
}


