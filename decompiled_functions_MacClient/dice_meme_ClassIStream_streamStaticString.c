/*
 * Program: Battlefield 1942
 * Function: dice::meme::ClassIStream::streamStaticString
 * Entry: 00525aa0
 * Naming: semantic
 */


/* dice::meme::ClassIStream::streamStaticString(dice::meme::System&, char*, int, char const*) */

undefined8
dice::meme::ClassIStream::streamStaticString
          (System *param_1,char *param_2,int param_3,char *param_4)

{
  char cVar2;
  undefined8 uVar1;
  ushort local_20 [16];
  
  *(undefined1 *)param_3 = 0;
  cVar2 = ProxyIStream::streamUshort((ushort *)param_1,(char *)local_20);
  if (cVar2 == '\0') {
    uVar1 = 0;
  }
  else {
    if (local_20[0] != 0) {
      Memory::stringCopy((char *)param_3,*(char **)(param_1 + (uint)local_20[0] * 4 + 0x10));
    }
    uVar1 = 1;
  }
  return uVar1;
}


