/*
 * Program: BF1942_r.exe
 * Function: FUN_0087f160
 * Entry: 0087f160
 * Naming: address-based
 */


void FUN_0087f160(void)

{
  ushort uVar1;
  int in_ECX;
  float10 fVar2;
  float10 fVar3;
  undefined4 local_8;
  
  local_8 = 0.0;
  fVar2 = (float10)FUN_005687fa();
  uVar1 = 0;
  if (*(short *)(in_ECX + 0xc) != 0) {
    do {
      fVar3 = (float10)local_8 + (float10)*(float *)(*(int *)(in_ECX + 8) + (uint)uVar1 * 4);
      local_8 = (float)fVar3;
      if (fVar2 < fVar3) break;
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(ushort *)(in_ECX + 0xc));
  }
  *(ushort *)(in_ECX + 0xe) = uVar1;
  return;
}


