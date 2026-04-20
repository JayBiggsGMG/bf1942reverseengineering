/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0049369d
 * Entry: 0040c469
 * Naming: address-based
 */


void thunk_FUN_0049369d(void)

{
  undefined4 *puVar1;
  char *_Str2;
  int iVar2;
  undefined4 *in_ECX;
  char *in_EDX;
  undefined4 *puVar3;
  
  FUN_00493669();
  puVar1 = *(undefined4 **)(DAT_00c1ddf0 + 4);
  if (puVar1 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)*puVar1;
  }
  if (puVar3 != puVar1) {
    do {
      if ((uint)puVar3[9] < 0x10) {
        _Str2 = (char *)(puVar3 + 4);
      }
      else {
        _Str2 = (char *)puVar3[4];
      }
      iVar2 = strcmp(in_EDX,_Str2);
      if (iVar2 == 0) {
        *in_ECX = puVar3;
        return;
      }
      puVar3 = (undefined4 *)*puVar3;
    } while (puVar3 != *(undefined4 **)(DAT_00c1ddf0 + 4));
  }
  *in_ECX = *(undefined4 *)(DAT_00c1ddf0 + 4);
  return;
}


