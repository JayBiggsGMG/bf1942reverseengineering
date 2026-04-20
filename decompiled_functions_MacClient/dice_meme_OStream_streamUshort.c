/*
 * Program: Battlefield 1942
 * Function: dice::meme::OStream::streamUshort
 * Entry: 00527140
 * Naming: semantic
 */


/* dice::meme::OStream::streamUshort(unsigned short&, char const*) */

ulonglong dice::meme::OStream::streamUshort(ushort *param_1,char *param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)param_1 + 0x90))(param_1,param_2,2);
  return (ulonglong)(LZCOUNT(2 - iVar1) << 0x20) >> 0x25;
}


