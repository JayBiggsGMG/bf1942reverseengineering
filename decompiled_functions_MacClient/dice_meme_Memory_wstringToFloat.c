/*
 * Program: Battlefield 1942
 * Function: dice::meme::Memory::wstringToFloat
 * Entry: 0052945c
 * Naming: semantic
 */


/* dice::meme::Memory::wstringToFloat(wchar_t const*) */

void dice::meme::Memory::wstringToFloat(wchar_t *param_1)

{
  undefined4 uVar1;
  char *pcVar2;
  longlong lVar3;
  char local_40 [63];
  undefined1 local_1;
  
  lVar3 = 0x10;
  pcVar2 = local_40;
  while( true ) {
    uVar1 = *(undefined4 *)param_1;
    *pcVar2 = (char)uVar1;
    if ((char)uVar1 == '\0') {
      stringToFloat(local_40);
      return;
    }
    uVar1 = *(undefined4 *)(param_1 + 2);
    pcVar2[1] = (char)uVar1;
    if ((char)uVar1 == '\0') {
      stringToFloat(local_40);
      return;
    }
    uVar1 = *(undefined4 *)(param_1 + 4);
    pcVar2[2] = (char)uVar1;
    if ((char)uVar1 == '\0') {
      stringToFloat(local_40);
      return;
    }
    uVar1 = *(undefined4 *)(param_1 + 6);
    pcVar2[3] = (char)uVar1;
    if ((char)uVar1 == '\0') break;
    param_1 = param_1 + 8;
    pcVar2 = pcVar2 + 4;
    lVar3 = lVar3 + -1;
    if (lVar3 == 0) {
      local_1 = 0;
      stringToFloat(local_40);
      return;
    }
  }
  stringToFloat(local_40);
  return;
}


