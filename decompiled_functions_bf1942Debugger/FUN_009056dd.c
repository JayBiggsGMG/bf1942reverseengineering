/*
 * Program: BF1942_r.exe
 * Function: FUN_009056dd
 * Entry: 009056dd
 * Naming: address-based
 */


uint FUN_009056dd(void)

{
  undefined4 uVar1;
  uint in_EAX;
  uint uVar2;
  float *pfVar3;
  undefined4 *puVar4;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x2c) == '\0') {
    uVar2 = in_EAX & 0xffffff00;
  }
  else {
    pfVar3 = (float *)FUN_008ff322();
    *(float *)(in_ECX + 0x24) = *(float *)(in_ECX + 0x24) - *pfVar3;
    *(float *)(in_ECX + 0x28) = *(float *)(in_ECX + 0x28) - pfVar3[1];
    *(float *)(in_ECX + 0xc) = *(float *)(in_ECX + 0xc) - *(float *)(in_ECX + 0x24);
    *(float *)(in_ECX + 0x10) = *(float *)(in_ECX + 0x10) - *(float *)(in_ECX + 0x28);
    puVar4 = (undefined4 *)FUN_008ff322();
    *(undefined4 *)(in_ECX + 0x24) = *puVar4;
    uVar1 = puVar4[1];
    *(undefined4 *)(in_ECX + 0x28) = uVar1;
    uVar2 = CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  return uVar2;
}


