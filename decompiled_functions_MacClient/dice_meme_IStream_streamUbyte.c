/*
 * Program: Battlefield 1942
 * Function: dice::meme::IStream::streamUbyte
 * Entry: 00526344
 * Naming: semantic
 */


/* dice::meme::IStream::streamUbyte(unsigned char&, char const*) */

ulonglong dice::meme::IStream::streamUbyte(uchar *param_1,char *param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)firstStream((IStream *)param_1);
  iVar2 = (**(code **)(*piVar1 + 0x98))(piVar1,param_2,1);
  return (ulonglong)(LZCOUNT(1 - iVar2) << 0x20) >> 0x25;
}


