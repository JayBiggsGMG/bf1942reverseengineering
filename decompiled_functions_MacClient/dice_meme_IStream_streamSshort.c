/*
 * Program: Battlefield 1942
 * Function: dice::meme::IStream::streamSshort
 * Entry: 00526444
 * Naming: semantic
 */


/* dice::meme::IStream::streamSshort(short&, char const*) */

bool dice::meme::IStream::streamSshort(short *param_1,char *param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)firstStream((IStream *)param_1);
  iVar2 = (**(code **)(*piVar1 + 0x98))(piVar1,param_2,2);
  if (iVar2 == 2) {
    *(ushort *)param_2 = CONCAT11(param_2[1],*param_2);
  }
  return iVar2 == 2;
}


