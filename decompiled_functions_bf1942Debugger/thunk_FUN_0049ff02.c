/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0049ff02
 * Entry: 0040c473
 * Naming: address-based
 */


undefined4 thunk_FUN_0049ff02(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined1 auStack_10 [16];
  
  if (*(int *)(in_ECX + 0xbc) != 0) {
    puVar1 = (undefined4 *)FUN_0063e45e(auStack_10);
    DAT_00c1f634 = *puVar1;
    DAT_00c1f638 = puVar1[1];
    DAT_00c1f63c = puVar1[2];
    DAT_00c1f640 = puVar1[3];
    iVar2 = *(int *)(in_ECX + 0xbc);
    if (iVar2 != 0) {
      FUN_00640cf0();
      thunk_FUN_00494f3a(iVar2);
    }
    *(undefined4 *)(in_ECX + 0xbc) = 0;
  }
  iVar2 = thunk_FUN_00494e6c(0x4c);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_00640c6a();
  }
  *(undefined4 *)(in_ECX + 0xbc) = uVar3;
  FUN_00640e8d(*(undefined4 *)(in_ECX + 0xf0));
  FUN_0063e44c(&DAT_00c1f634);
  return 1;
}


