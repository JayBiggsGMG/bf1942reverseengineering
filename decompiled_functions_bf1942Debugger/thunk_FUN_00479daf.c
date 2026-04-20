/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00479daf
 * Entry: 00403486
 * Naming: address-based
 */


void thunk_FUN_00479daf(undefined4 *param_1)

{
  int in_ECX;
  int iVar1;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  
  fVar2 = (float10)thunk_FUN_00477ab1(4);
  fVar3 = (float10)thunk_FUN_00477ab1(5);
  fVar4 = (float10)thunk_FUN_00477ab1(6);
  fVar5 = (float10)thunk_FUN_00477ab1(7);
  for (iVar1 = 0x37; iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_1 = 0;
    param_1 = param_1 + 1;
  }
  thunk_FUN_00422159(3,*(undefined4 *)(in_ECX + 0x150));
  thunk_FUN_00422159(4,(float)fVar2);
  thunk_FUN_00422159(5,(float)fVar3);
  thunk_FUN_00422159(6,(float)fVar4);
  thunk_FUN_00422159(7,(float)fVar5);
  return;
}


