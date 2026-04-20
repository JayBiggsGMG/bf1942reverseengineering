/*
 * Program: BF1942_r.exe
 * Function: FUN_008acaed
 * Entry: 008acaed
 * Naming: address-based
 */


void FUN_008acaed(void)

{
  float fVar1;
  undefined1 uVar2;
  int iVar3;
  int in_ECX;
  float10 fVar4;
  
  iVar3 = (**(code **)(**(int **)(*(int *)(in_ECX + 4) + 0x20) + 0x94))(1);
  fVar1 = *(float *)(*(int *)(iVar3 + 8) + 4);
  fVar4 = (float10)FUN_008328f5();
  fVar4 = fVar4 / (float10)fVar1;
  *(undefined4 *)(in_ECX + 8) = 0x3f000000;
  *(float *)(in_ECX + 0xc) = (float)fVar4;
  fVar4 = (float10)FUN_008aa343((float)fVar4);
  *(float *)(in_ECX + 8) = (float)(fVar4 * (float10)0.5 + (float10)*(float *)(in_ECX + 8));
  uVar2 = FUN_00832fe1(in_ECX + 0x14);
  *(undefined1 *)(in_ECX + 0x10) = uVar2;
  return;
}


