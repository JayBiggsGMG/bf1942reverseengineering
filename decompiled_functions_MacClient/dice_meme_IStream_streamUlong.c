/*
 * Program: Battlefield 1942
 * Function: dice::meme::IStream::streamUlong
 * Entry: 005264a4
 * Naming: semantic
 */


/* dice::meme::IStream::streamUlong(unsigned long&, char const*) */

bool dice::meme::IStream::streamUlong(ulong *param_1,char *param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)firstStream((IStream *)param_1);
  iVar2 = (**(code **)(*piVar1 + 0x98))(piVar1,param_2,4);
  if (iVar2 == 4) {
    *(uint *)param_2 =
         (uint)(byte)param_2[3] << 0x18 | (uint)(byte)param_2[2] << 0x10 |
         (uint)(byte)param_2[1] << 8 | (uint)(byte)*param_2;
  }
  return iVar2 == 4;
}


