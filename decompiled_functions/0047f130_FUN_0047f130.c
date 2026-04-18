// Function: FUN_0047f130
// Address: 0047f130


int __fastcall FUN_0047f130(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0xec) != 0) {
    return 0;
  }
  *(undefined4 *)(param_1 + 0xec) = 1;
  if (*(int *)(param_1 + 0xc) == 0) {
    FUN_00481220();
  }
  if (*(int *)(param_1 + 0xc) == 1) {
    FUN_004812a0();
  }
  if (*(int *)(param_1 + 0xc) == 2) {
    FUN_004813d0();
  }
  if (*(int *)(param_1 + 0xc) == 3) {
    FUN_00481500();
  }
  if (*(int *)(param_1 + 0xc) == 4) {
    FUN_00481560();
  }
  if (*(int *)(param_1 + 0xc) == 5) {
    FUN_00481650();
  }
  if (*(int *)(param_1 + 0xc) == 6) {
    FUN_00481a40();
  }
  if (*(int *)(param_1 + 0xc) == 7) {
    FUN_00481ce0();
  }
  if (*(int *)(param_1 + 200) != 0) {
    FUN_00480ec0();
  }
  iVar1 = *(int *)(param_1 + 0xbc);
  if (iVar1 != 0) {
    FUN_0047f090();
    if (*(FILE **)(param_1 + 0x28) != (FILE *)0x0) {
      fclose(*(FILE **)(param_1 + 0x28));
      *(undefined4 *)(param_1 + 0x28) = 0;
    }
    FUN_00481080();
    FUN_00480dd0();
    return iVar1;
  }
  *(undefined4 *)(param_1 + 0xec) = 0;
  return 0;
}


