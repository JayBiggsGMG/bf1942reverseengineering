/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0049c42a
 * Entry: 004027cf
 * Naming: address-based
 */


void thunk_FUN_0049c42a(float param_1)

{
  float fVar1;
  float fVar2;
  char cVar3;
  int in_ECX;
  
  if ((param_1 < *(float *)(in_ECX + 0xa0)) && (param_1 < *(float *)(in_ECX + 0xb4))) {
    *(float *)(in_ECX + 0xb0) = param_1;
    cVar3 = (**(code **)(*DAT_00c06104 + 0xb0))();
    if (cVar3 != '\0') {
      if (*(float *)(in_ECX + 0xa0) <= *(float *)(in_ECX + 0xb4)) {
        fVar1 = *(float *)(in_ECX + 0xb4);
      }
      else {
        fVar1 = *(float *)(in_ECX + 0xa0);
      }
      if (*(float *)(in_ECX + 0xb0) <= *(float *)(in_ECX + 0xa0)) {
        fVar2 = *(float *)(in_ECX + 0xb0);
      }
      else {
        fVar2 = *(float *)(in_ECX + 0xa0);
      }
      fVar1 = *(float *)(in_ECX + 0xa0) - (fVar1 - fVar2) * 0.33;
      fVar2 = *(float *)(in_ECX + 0xa0) * 0.5;
      if (fVar1 < fVar2) {
        fVar1 = fVar2;
      }
      (**(code **)(*DAT_00d23878 + 0x30))(fVar1);
    }
  }
  return;
}


