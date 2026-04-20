/*
 * Program: Battlefield 1942
 * Function: dice::meme::OStream::streamUbyte
 * Entry: 005270c8
 * Naming: semantic
 */


/* dice::meme::OStream::streamUbyte(unsigned char&, char const*) */

ulonglong dice::meme::OStream::streamUbyte(uchar *param_1,char *param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)param_1 + 0x90))(param_1,param_2,1);
  return (ulonglong)(LZCOUNT(1 - iVar1) << 0x20) >> 0x25;
}


