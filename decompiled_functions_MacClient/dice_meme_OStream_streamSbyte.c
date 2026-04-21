/*
 * Program: Battlefield 1942
 * Function: dice::meme::OStream::streamSbyte
 * Entry: 00527104
 * Naming: semantic
 */


/* dice::meme::OStream::streamSbyte(signed char&, char const*) */

ulonglong dice::meme::OStream::streamSbyte(signed *param_1,char *param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)param_1 + 0x90))(param_1,param_2,1);
  return (ulonglong)(LZCOUNT(1 - iVar1) << 0x20) >> 0x25;
}


