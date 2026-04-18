// Function: FUN_007f7d90
// Address: 007f7d90


void __fastcall FUN_007f7d90(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = param_1 + 5;
  *param_1 = &PTR_LAB_00947288;
  iVar2 = *piVar3;
  while (iVar2 != 0) {
    FUN_007ecce0();
    piVar1 = piVar3 + 1;
    piVar3 = piVar3 + 1;
    iVar2 = *piVar1;
  }
  FUN_007f6ed0();
  return;
}


