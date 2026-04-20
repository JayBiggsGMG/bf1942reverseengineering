/*
 * Program: BF1942_r.exe
 * Function: FUN_0091aa48
 * Entry: 0091aa48
 * Naming: address-based
 */


undefined4 FUN_0091aa48(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  iVar1 = FUN_00918622();
  if (iVar1 == 0) {
    FUN_00918579(param_1);
    iVar1 = thunk_FUN_00494e6c(0x1c);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_0091d631();
    }
    *(undefined4 *)(in_ECX + 0x80) = uVar2;
    FUN_0091d5e5(*(undefined4 *)(in_ECX + 0x3c));
    param_1 = FUN_009185a1();
    if (param_1 != 0) {
      FUN_0091a818(&param_1);
      param_1 = 0;
      FUN_006b8cc4(&param_1);
      uVar2 = FUN_009185a1();
      *(undefined1 *)(in_ECX + 8) = 0;
      *(undefined4 *)(in_ECX + 4) = uVar2;
      return 1;
    }
  }
  return 0;
}


