/*
 * Program: BF1942_r.exe
 * Function: FUN_00755d46
 * Entry: 00755d46
 * Naming: address-based
 */


void FUN_00755d46(int *param_1,int param_2)

{
  undefined4 uVar1;
  int in_ECX;
  float10 fVar2;
  
  if ((param_2 != 0) || (fVar2 = (float10)FUN_00712f52(), fVar2 == (float10)0.0)) {
    *(undefined1 *)(in_ECX + 0x164) = 0;
    return;
  }
  fVar2 = (float10)(**(code **)(*param_1 + 0x34))();
  if (fVar2 < (float10)200.0) {
    (**(code **)(*param_1 + 0x30))(0x43480000);
  }
  uVar1 = FUN_00714afa(param_1);
  *(undefined1 *)(in_ECX + 0x164) = 1;
  FUN_00695cfb();
  FUN_0071397c(param_1,uVar1,*(undefined4 *)(in_ECX + 200),*(undefined4 *)(in_ECX + 0xcc),
               *(undefined4 *)(in_ECX + 0xd0));
  FUN_00695daa();
  if (200.0 <= (float)fVar2) {
    return;
  }
  (**(code **)(*param_1 + 0x30))((float)fVar2);
  return;
}


