// Function: FUN_007a59d0
// Address: 007a59d0


void __fastcall FUN_007a59d0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_0093a1a0;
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


