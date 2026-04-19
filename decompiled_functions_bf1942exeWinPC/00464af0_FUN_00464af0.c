// Function: FUN_00464af0
// Address: 00464af0


void __thiscall FUN_00464af0(int param_1,char param_2)

{
  undefined1 uVar1;
  
  if (*(int *)(param_1 + 0xe4) != 0) {
    FUN_0045f720();
  }
  uVar1 = 0;
  if (param_2 != '\0') {
    uVar1 = FUN_004649f0();
  }
  *(undefined1 *)(param_1 + 0xe3) = uVar1;
  return;
}


