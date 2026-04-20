/*
 * Program: BF1942_r.exe
 * Function: FUN_0056b3c9
 * Entry: 0056b3c9
 * Naming: address-based
 */


void FUN_0056b3c9(void)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  undefined4 *puVar4;
  int in_ECX;
  
  fVar2 = 1.0;
  bVar3 = false;
  puVar4 = (undefined4 *)0x0;
  if (*(undefined4 **)(in_ECX + 0x13c) != (undefined4 *)0x0) {
    puVar4 = (undefined4 *)**(undefined4 **)(in_ECX + 0x13c);
  }
  for (; puVar4 != *(undefined4 **)(in_ECX + 0x13c); puVar4 = (undefined4 *)*puVar4) {
    fVar1 = *(float *)(*(int *)(puVar4[2] + 0x4c) + 0x254);
    if ((!bVar3) || (fVar1 < fVar2)) {
      bVar3 = true;
      fVar2 = fVar1;
    }
  }
  return;
}


