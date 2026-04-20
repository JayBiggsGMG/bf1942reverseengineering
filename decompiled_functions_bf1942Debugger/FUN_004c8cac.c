/*
 * Program: BF1942_r.exe
 * Function: FUN_004c8cac
 * Entry: 004c8cac
 * Naming: address-based
 */


void FUN_004c8cac(void)

{
  char *_Str1;
  char *_Source;
  int iVar1;
  int in_ECX;
  int in_EDX;
  undefined4 local_14;
  char *local_10;
  char *local_c;
  
  if (*(int *)(in_EDX + 0x24) == 1) {
    _Str1 = *(char **)(in_EDX + 8);
    _Source = (char *)**(undefined4 **)(in_EDX + 0x20);
    iVar1 = _stricmp(_Str1,(char *)(in_ECX + 0x164));
    if (iVar1 == 0) {
      strncpy((char *)(in_ECX + 0x164),_Source,0x80);
      *(undefined1 *)(in_ECX + 0x1e3) = 0;
      memset(&local_14,0,0xc);
      local_14 = 9;
      local_10 = _Str1;
      local_c = _Source;
      iVar1 = FUN_004c7adc(1,&local_14);
      if (iVar1 != 0) {
        FUN_004c7bf3(in_ECX);
      }
    }
    FUN_004ccea2(_Source);
  }
  return;
}


