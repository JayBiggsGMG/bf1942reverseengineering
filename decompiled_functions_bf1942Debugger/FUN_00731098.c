/*
 * Program: BF1942_r.exe
 * Function: FUN_00731098
 * Entry: 00731098
 * Naming: address-based
 */


void FUN_00731098(void)

{
  float fVar1;
  float fVar2;
  void *pvVar3;
  int iVar4;
  uint uVar5;
  int *in_ECX;
  
  if ((char)in_ECX[0xc] != '\0') {
    if (in_ECX[1] == 0) {
      iVar4 = *in_ECX;
      pvVar3 = (void *)thunk_FUN_00494ed3(iVar4 * 0x24);
      if (pvVar3 == (void *)0x0) {
        pvVar3 = (void *)0x0;
      }
      else {
        _vector_constructor_iterator_(pvVar3,0x24,iVar4,FUN_006a6636);
      }
      in_ECX[1] = (int)pvVar3;
      if (pvVar3 == (void *)0x0) {
        return;
      }
    }
    iVar4 = FUN_006a555d();
    uVar5 = iVar4 - in_ECX[0xb];
    if (499 < uVar5) {
      fVar2 = (float)(int)uVar5;
      if ((int)uVar5 < 0) {
        fVar2 = fVar2 + 4.2949673e+09;
      }
      fVar2 = 1000.0 / fVar2;
      fVar1 = (float)in_ECX[0x1f];
      if (in_ECX[0x1f] < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      *(float *)(in_ECX[1] + in_ECX[0xd] * 0x24) = (fVar1 - (float)in_ECX[2]) * fVar2;
      fVar1 = (float)in_ECX[0x20];
      if (in_ECX[0x20] < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      *(float *)(in_ECX[1] + 4 + in_ECX[0xd] * 0x24) = (fVar1 - (float)in_ECX[3]) * fVar2;
      fVar1 = (float)in_ECX[0x1b];
      if (in_ECX[0x1b] < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      *(float *)(in_ECX[1] + 8 + in_ECX[0xd] * 0x24) = (fVar1 - (float)in_ECX[4]) * fVar2;
      fVar1 = (float)in_ECX[0x1d];
      if (in_ECX[0x1d] < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      *(float *)(in_ECX[1] + 0xc + in_ECX[0xd] * 0x24) = (fVar1 - (float)in_ECX[5]) * fVar2;
      fVar1 = (float)in_ECX[0x21];
      if (in_ECX[0x21] < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      *(float *)(in_ECX[1] + 0x10 + in_ECX[0xd] * 0x24) = (fVar1 - (float)in_ECX[6]) * fVar2;
      fVar1 = (float)in_ECX[0x22];
      if (in_ECX[0x22] < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      *(float *)(in_ECX[1] + 0x14 + in_ECX[0xd] * 0x24) = (fVar1 - (float)in_ECX[7]) * fVar2;
      *(int *)(in_ECX[1] + 0x20 + in_ECX[0xd] * 0x24) = in_ECX[0x27];
      fVar2 = (float)in_ECX[0x1f];
      in_ECX[0xb] = iVar4;
      in_ECX[0xd] = (in_ECX[0xd] + 1) % *in_ECX;
      if (in_ECX[0x1f] < 0) {
        fVar2 = fVar2 + 4.2949673e+09;
      }
      in_ECX[2] = (int)fVar2;
      fVar2 = (float)in_ECX[0x20];
      if (in_ECX[0x20] < 0) {
        fVar2 = fVar2 + 4.2949673e+09;
      }
      in_ECX[3] = (int)fVar2;
      fVar2 = (float)in_ECX[0x1b];
      if (in_ECX[0x1b] < 0) {
        fVar2 = fVar2 + 4.2949673e+09;
      }
      in_ECX[4] = (int)fVar2;
      fVar2 = (float)in_ECX[0x1d];
      if (in_ECX[0x1d] < 0) {
        fVar2 = fVar2 + 4.2949673e+09;
      }
      in_ECX[5] = (int)fVar2;
      fVar2 = (float)in_ECX[0x21];
      if (in_ECX[0x21] < 0) {
        fVar2 = fVar2 + 4.2949673e+09;
      }
      in_ECX[6] = (int)fVar2;
      fVar2 = (float)in_ECX[0x22];
      if (in_ECX[0x22] < 0) {
        fVar2 = fVar2 + 4.2949673e+09;
      }
      in_ECX[7] = (int)fVar2;
    }
  }
  return;
}


