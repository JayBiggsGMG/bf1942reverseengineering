// Function: FUN_00639170
// Address: 00639170


uint __fastcall FUN_00639170(int param_1)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  
  piVar1 = *(int **)(param_1 + 0x50);
  piVar2 = (int *)*piVar1;
  uVar3 = 0x9c;
  while (piVar2 != piVar1) {
    if (uVar3 < (uint)(piVar2[0xc] + piVar2[10])) {
      uVar3 = piVar2[0xc] + piVar2[10];
    }
    FUN_00638b70();
  }
  return uVar3;
}


