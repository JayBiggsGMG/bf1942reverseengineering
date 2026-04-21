/*
 * Program: Battlefield 1942
 * Function: dice::meme::OStream::streamFloat
 * Entry: 00527230
 * Naming: semantic
 */


/* dice::meme::OStream::streamFloat(float&, char const*) */

ulonglong dice::meme::OStream::streamFloat(float *param_1,char *param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)((int)*param_1 + 0x90))(param_1,param_2,4);
  return (ulonglong)(LZCOUNT(4 - iVar1) << 0x20) >> 0x25;
}


