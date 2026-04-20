/*
 * Program: Battlefield 1942
 * Function: dice::meme::IStream::streamInt
 * Entry: 00526644
 * Naming: semantic
 */


/* dice::meme::IStream::streamInt(int&, char const*) */

bool __thiscall dice::meme::IStream::streamInt(IStream *this,int *param_1,char *param_2)

{
  int *piVar1;
  char cVar2;
  int local_20 [8];
  
  piVar1 = (int *)firstStream(this);
  cVar2 = (**(code **)(*piVar1 + 0x34))(piVar1,local_20,param_2);
  if (cVar2 != '\0') {
    *param_1 = local_20[0];
  }
  return cVar2 != '\0';
}


