// Function: FUN_007f7ca0
// Address: 007f7ca0


void __fastcall FUN_007f7ca0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = param_1 + 2;
  *param_1 = &PTR_FUN_009471e8;
  iVar2 = *piVar3;
  while (iVar2 != 0) {
    FUN_007ecce0();
    piVar1 = piVar3 + 1;
    piVar3 = piVar3 + 1;
    iVar2 = *piVar1;
  }
  param_1[1] = param_1[0x202];
  FUN_007f93d0();
  *param_1 = &PTR_FUN_00947148;
  if ((undefined4 *)param_1[1] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[1])(1);
  }
  *param_1 = &PTR_LAB_009144b4;
  return;
}


