// Function: FUN_007a4d70
// Address: 007a4d70


void __fastcall FUN_007a4d70(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_00939f90;
  piVar1 = param_1 + 5;
  iVar2 = 6;
  do {
    if ((undefined4 *)*piVar1 != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)*piVar1)(1);
    }
    piVar1 = piVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_007a5940();
  return;
}


