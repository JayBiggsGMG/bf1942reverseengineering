// Function: FUN_007bedd0
// Address: 007bedd0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_007bedd0(int *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  uVar1 = FUN_00804af0();
  uVar2 = FUN_00804af0();
  if (uVar2 <= uVar1) {
    uVar2 = uVar1;
  }
  iVar3 = 1 << ((byte)uVar2 & 0x1f);
  *param_1 = iVar3;
  iVar3 = iVar3 * iVar3;
  param_1[5] = iVar3;
  if (iVar3 == 0) {
    iVar3 = 1;
  }
  iVar3 = FUN_0045baf0(iVar3);
  param_1[3] = iVar3;
  uVar2 = 0;
  if (param_1[5] != 0) {
    do {
      *(undefined1 *)(uVar2 + param_1[3]) = 0;
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)param_1[5]);
  }
  return;
}


