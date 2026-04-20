/*
 * Program: BF1942_r.exe
 * Function: FUN_0091e1b0
 * Entry: 0091e1b0
 * Naming: address-based
 */


void FUN_0091e1b0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined1 uVar3;
  
  if (*(int *)(param_1 * 4 + *(int *)(in_ECX + 0x2c)) != 0) {
    FUN_00920429(*(undefined1 *)(param_2 + 0x1e));
    FUN_009203cd(*(undefined4 *)(param_2 + 0x24));
    FUN_009203d7(param_2 + 0x50);
    FUN_0092041f(*(undefined4 *)(param_2 + 0x28));
    FUN_0092043d(*(undefined4 *)(param_2 + 0x6c));
    FUN_00920447(*(undefined4 *)(param_2 + 0x2c));
    FUN_00920536(param_2 + 0x3c);
    if (*(char *)(param_2 + 0x1e) == '\0') {
      uVar3 = 0;
    }
    else {
      uVar3 = *(undefined1 *)(param_2 + 0x48);
    }
    FUN_00920466(uVar3);
    FUN_00920470(*(undefined4 *)(param_2 + 0x4c));
    FUN_00920455(*(undefined4 *)(param_2 + 0x34),*(undefined4 *)(param_2 + 0x38));
    FUN_00920433(*(undefined4 *)(param_2 + 0x20));
    iVar1 = FUN_0091b3f9();
    if (iVar1 != 0) {
      iVar1 = 0;
      do {
        uVar2 = FUN_0091c3d4(iVar1,*(undefined4 *)(param_1 * 4 + *(int *)(in_ECX + 0xe4)));
        FUN_00920785(iVar1,uVar2);
        iVar1 = iVar1 + 1;
      } while (iVar1 < 0xc);
    }
  }
  return;
}


