// Function: FUN_00481080
// Address: 00481080


void __fastcall FUN_00481080(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  if (*(code **)(param_1 + 0x38) != (code *)0x0) {
    if (*(int *)(param_1 + 8) == 0) {
      iVar3 = *(int *)(param_1 + 0x8c);
      uVar1 = *(undefined4 *)(param_1 + 0xc0);
    }
    else {
      iVar3 = 0;
      uVar1 = 0;
    }
    iVar2 = (**(code **)(param_1 + 0x38))(iVar3,uVar1,*(undefined4 *)(param_1 + 0x3c));
    if ((iVar3 != 0) && (iVar2 == 0)) {
      *(undefined4 *)(param_1 + 0xa4) = 1;
    }
  }
  return;
}


