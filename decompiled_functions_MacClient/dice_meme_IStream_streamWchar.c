/*
 * Program: Battlefield 1942
 * Function: dice::meme::IStream::streamWchar
 * Entry: 005268b0
 * Naming: semantic
 */


/* dice::meme::IStream::streamWchar(wchar_t&, char const*) */

bool __thiscall dice::meme::IStream::streamWchar(IStream *this,wchar_t *param_1,char *param_2)

{
  int *piVar1;
  char cVar2;
  undefined4 local_20 [8];
  
  piVar1 = (int *)firstStream(this);
  cVar2 = (**(code **)(*piVar1 + 0x40))(piVar1,local_20,param_2);
  if (cVar2 != '\0') {
    *(undefined4 *)param_1 = local_20[0];
  }
  return cVar2 != '\0';
}


