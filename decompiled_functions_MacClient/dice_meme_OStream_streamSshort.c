/*
 * Program: Battlefield 1942
 * Function: dice::meme::OStream::streamSshort
 * Entry: 0052717c
 * Naming: semantic
 */


/* dice::meme::OStream::streamSshort(short&, char const*) */

ulonglong dice::meme::OStream::streamSshort(short *param_1,char *param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)param_1 + 0x90))(param_1,param_2,2);
  return (ulonglong)(LZCOUNT(2 - iVar1) << 0x20) >> 0x25;
}


