/*
 * Program: Battlefield 1942
 * Function: dice::meme::OStream::streamSlong
 * Entry: 005271f4
 * Naming: semantic
 */


/* dice::meme::OStream::streamSlong(long&, char const*) */

ulonglong dice::meme::OStream::streamSlong(long *param_1,char *param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x90))(param_1,param_2,4);
  return (ulonglong)(LZCOUNT(4 - iVar1) << 0x20) >> 0x25;
}


