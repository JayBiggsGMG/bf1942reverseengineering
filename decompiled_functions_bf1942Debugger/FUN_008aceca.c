/*
 * Program: BF1942_r.exe
 * Function: FUN_008aceca
 * Entry: 008aceca
 * Naming: address-based
 */


void FUN_008aceca(void)

{
  float fVar1;
  int iVar2;
  int in_ECX;
  float10 fVar3;
  
  iVar2 = (**(code **)(**(int **)(*(int *)(in_ECX + 4) + 0x20) + 0x94))(1);
  fVar1 = *(float *)(*(int *)(iVar2 + 8) + 4);
  fVar3 = (float10)FUN_008328f5();
  *(undefined4 *)(in_ECX + 8) = 0x3f000000;
  fVar3 = (float10)FUN_008aa343((float)(fVar3 / (float10)fVar1));
  *(float *)(in_ECX + 8) = (float)(fVar3 * (float10)0.5 + (float10)*(float *)(in_ECX + 8));
  return;
}


