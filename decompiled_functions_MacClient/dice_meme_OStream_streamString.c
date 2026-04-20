/*
 * Program: Battlefield 1942
 * Function: dice::meme::OStream::streamString
 * Entry: 00527304
 * Naming: semantic
 */


/* dice::meme::OStream::streamString(char*&, char const*) */

undefined8 dice::meme::OStream::streamString(char **param_1,char *param_2)

{
  char cVar3;
  undefined8 uVar1;
  undefined4 uVar2;
  uint local_20 [8];
  
  local_20[0] = 0;
  if (*(char **)param_2 != (char *)0x0) {
    local_20[0] = Memory::stringLength(*(char **)param_2);
  }
  cVar3 = (**(code **)(*param_1 + 0x40))(param_1,local_20,"Int");
  if (cVar3 == '\0') {
    uVar1 = 0;
  }
  else {
    if ((*(int *)param_2 != 0) &&
       (uVar2 = (**(code **)(*param_1 + 0x90))(param_1,*(int *)param_2,local_20[0]),
       local_20[0] == (uint)LZCOUNT(uVar2) >> 5)) {
      return 0;
    }
    uVar1 = 1;
  }
  return uVar1;
}


