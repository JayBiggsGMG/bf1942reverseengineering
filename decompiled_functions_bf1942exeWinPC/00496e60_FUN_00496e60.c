// Function: FUN_00496e60
// Address: 00496e60


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00496e60(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  
  piVar1 = *(int **)(param_1 + 0x34);
  piVar2 = (int *)*piVar1;
  uVar4 = _DAT_008d98cc;
  while (piVar2 != piVar1) {
    iVar3 = piVar2[4];
    _DAT_008d98cc = uVar4;
    if (*(char *)(iVar3 + 0x44) == '\0') {
      *(undefined4 *)(iVar3 + 4) = 3;
      *(undefined4 *)(iVar3 + 0x48) = uVar4;
    }
    else {
      *(undefined4 *)(iVar3 + 0x48) = 0x437f0000;
    }
    FUN_00742f70();
    uVar4 = _DAT_008d98cc;
    piVar1 = *(int **)(param_1 + 0x34);
  }
  _DAT_008d98cc = uVar4;
  return;
}


