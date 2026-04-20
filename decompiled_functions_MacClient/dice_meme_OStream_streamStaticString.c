/*
 * Program: Battlefield 1942
 * Function: dice::meme::OStream::streamStaticString
 * Entry: 00527840
 * Naming: semantic
 */


/* dice::meme::OStream::streamStaticString(dice::meme::System&, char const*, char const*) */

ulonglong dice::meme::OStream::streamStaticString(System *param_1,char *param_2,char *param_3)

{
  char cVar3;
  ulonglong uVar1;
  int iVar2;
  byte local_20 [32];
  
  local_20[0] = 0;
  if (param_3 != (char *)0x0) {
    local_20[0] = Memory::stringLength(param_3);
  }
  cVar3 = (**(code **)(*(int *)param_1 + 0x20))(param_1,local_20,"Ubyte");
  if (cVar3 == '\0') {
    uVar1 = 0;
  }
  else if (local_20[0] == 0) {
    uVar1 = 1;
  }
  else {
    iVar2 = (**(code **)(*(int *)param_1 + 0x90))(param_1,param_3,local_20[0]);
    uVar1 = (ulonglong)(LZCOUNT(iVar2 - (uint)local_20[0]) << 0x20) >> 0x25;
  }
  return uVar1;
}


