/*
 * Program: BF1942_r.exe
 * Function: FUN_008d3639
 * Entry: 008d3639
 * Naming: address-based
 */


void FUN_008d3639(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  uint uVar3;
  float10 fVar4;
  
  if (*(int *)(in_ECX + 0x50) < 0) {
    iVar2 = FUN_008d3192();
    *(int *)(in_ECX + 0x50) = iVar2;
    if (iVar2 == -1) {
      *(undefined4 *)(in_ECX + 0x50) = *(undefined4 *)(*(int *)(in_ECX + 0x18) + 0xc508);
    }
    uVar3 = ~((1 << ((byte)*(undefined4 *)(in_ECX + 0x50) & 0x1f)) - 1U);
    *(undefined4 *)(in_ECX + 0x44) = 0;
    *(uint *)(in_ECX + 0x40) = *(uint *)(in_ECX + 0x28) & uVar3;
    *(uint *)(in_ECX + 0x48) = *(uint *)(in_ECX + 0x30) & uVar3;
  }
  param_1[3] = *(undefined4 *)(in_ECX + 0x50);
  fVar4 = (float10)(**(code **)(*DAT_00c54448 + 0x44))
                             ((float)*(int *)(in_ECX + 0x28),(float)*(int *)(in_ECX + 0x30));
  uVar1 = *(undefined4 *)(in_ECX + 0x30);
  *param_1 = *(undefined4 *)(in_ECX + 0x28);
  param_1[1] = (float)fVar4;
  param_1[2] = uVar1;
  *(float *)(in_ECX + 0x2c) = (float)fVar4;
  return;
}


