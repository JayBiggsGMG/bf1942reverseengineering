/*
 * Program: Battlefield 1942
 * Function: Metrowerks::c_filebuf<char,std::char_traits<char>>::seek_device
 * Entry: 008764c8
 * Naming: semantic
 */


/* Metrowerks::c_filebuf<char, std::char_traits<char> >::seek_device(long long, int) */

int Metrowerks::c_filebuf<char,std::char_traits<char>>::seek_device(longlong param_1,int param_2)

{
  int iVar1;
  long lVar2;
  long in_r5;
  int in_r6;
  
  iVar1 = _fseek(*(FILE **)((int)param_1 + 0x50),in_r5,in_r6);
  if (iVar1 == 0) {
    lVar2 = _ftell(*(FILE **)((int)param_1 + 0x50));
    iVar1 = lVar2 >> 0x1f;
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}


