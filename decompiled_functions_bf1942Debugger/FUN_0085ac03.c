/*
 * Program: BF1942_r.exe
 * Function: FUN_0085ac03
 * Entry: 0085ac03
 * Naming: address-based
 */


void FUN_0085ac03(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *in_ECX;
  int iVar4;
  
  *in_ECX = &PTR_FUN_00baae60;
  iVar4 = 0;
  iVar2 = (**(code **)(*DAT_00d349e0 + 4))();
  if (0 < iVar2) {
    do {
      uVar1 = *(undefined4 *)(in_ECX[2] + iVar4 * 4);
      puVar3 = (undefined4 *)FUN_007f13a4(uVar1);
      FUN_0084797f(uVar1);
      if (puVar3 != (undefined4 *)0x0) {
        (**(code **)*puVar3)(1);
      }
      iVar4 = iVar4 + 1;
      iVar2 = (**(code **)(*DAT_00d349e0 + 4))();
    } while (iVar4 < iVar2);
  }
  thunk_FUN_00494f9e(in_ECX[2]);
  thunk_FUN_00494f9e(in_ECX[0xd]);
  thunk_FUN_00494f9e(in_ECX[0xe]);
  thunk_FUN_00494f9e(in_ECX[0xc]);
  iVar4 = 0;
  iVar2 = (**(code **)(*DAT_00d349e0 + 4))();
  if (0 < iVar2) {
    do {
      thunk_FUN_00494f9e(*(undefined4 *)(in_ECX[0xf] + iVar4 * 4));
      iVar4 = iVar4 + 1;
      iVar2 = (**(code **)(*DAT_00d349e0 + 4))();
    } while (iVar4 < iVar2);
  }
  thunk_FUN_00494f9e(in_ECX[0xf]);
  FUN_008b33fd();
  return;
}


