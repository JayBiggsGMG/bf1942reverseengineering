/*
 * Program: BF1942_r.exe
 * Function: FUN_006dab76
 * Entry: 006dab76
 * Naming: address-based
 */


void FUN_006dab76(int param_1,float param_2)

{
  float fVar1;
  int iVar2;
  uint *puVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  
  fVar1 = (float)*(int *)(in_ECX + 0x9c);
  if (fVar1 < param_2 == (fVar1 == param_2)) {
    iVar2 = FUN_00921ea8();
  }
  else {
    iVar2 = *(int *)(in_ECX + 0x9c) + -1;
  }
  iVar4 = *(int *)(iVar2 * 4 + *(int *)(in_ECX + 0x94));
  if (iVar4 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = iVar4 + -4;
  }
  *(int *)(in_ECX + 0x98) = *(int *)(in_ECX + 0x98) + 1;
  iVar5 = 0;
  while (((iVar4 != 0 && ((*(byte *)(iVar4 + 8) & 1) != 0)) && (param_2 < *(float *)(iVar4 + 0xc))))
  {
    iVar5 = iVar4;
    if (*(int *)(iVar4 + 4) == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(iVar4 + 4) + -4;
    }
  }
  puVar3 = (uint *)(param_1 + 4);
  *puVar3 = -(uint)(iVar4 != 0) & iVar4 + 4U;
  if (iVar5 == 0) {
    *(uint **)(iVar2 * 4 + *(int *)(in_ECX + 0x94)) = puVar3;
  }
  else {
    *(uint **)(iVar5 + 4) = puVar3;
  }
  return;
}


