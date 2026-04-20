/*
 * Program: BF1942_r.exe
 * Function: FUN_0056f3ae
 * Entry: 0056f3ae
 * Naming: address-based
 */


void FUN_0056f3ae(void)

{
  char cVar1;
  int in_ECX;
  double dVar2;
  
  thunk_FUN_0049c0f6("handleVisualUpdate_soldier",&DAT_00bfca84);
  if (*(char *)(in_ECX + 0x290) != '\0') {
    cVar1 = thunk_FUN_0046e1a8(in_ECX + 0x27c);
    if (cVar1 == '\0') {
      FUN_0056e2ef(in_ECX + 0x27c,in_ECX + 0x270,0x3e800000);
    }
    if (*(float *)(in_ECX + 0x288) != *(float *)(in_ECX + 0x28c)) {
      dVar2 = fabs((double)(*(float *)(in_ECX + 0x28c) - *(float *)(in_ECX + 0x288)));
      if (dVar2 <= 0.0010000000474974513) {
        *(undefined4 *)(in_ECX + 0x28c) = *(undefined4 *)(in_ECX + 0x288);
      }
      else {
        *(float *)(in_ECX + 0x28c) =
             *(float *)(in_ECX + 0x28c) * 0.7 + *(float *)(in_ECX + 0x288) * 0.3;
      }
      FUN_0056aa20();
    }
  }
  FUN_0056e5d4();
  thunk_FUN_0049c128();
  return;
}


