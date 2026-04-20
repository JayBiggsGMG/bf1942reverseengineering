/*
 * Program: Battlefield 1942
 * Function: Metrowerks::c_filebuf<char,std::char_traits<char>>::open
 * Entry: 008778c4
 * Naming: semantic
 */


/* Metrowerks::c_filebuf<char, std::char_traits<char> >::open(char const*, std::ios_base::openmode)
    */

c_filebuf<char,std::char_traits<char>> * __thiscall
Metrowerks::c_filebuf<char,std::char_traits<char>>::open
          (c_filebuf<char,std::char_traits<char>> *this,char *param_1,uint param_3)

{
  bool bVar1;
  char *pcVar2;
  FILE *pFVar3;
  int iVar4;
  
  if (*(int *)(this + 0x50) == 0) {
    bVar1 = false;
    switch(param_3 & 0xfd) {
    case 8:
      pcVar2 = "r";
      break;
    default:
      return (c_filebuf<char,std::char_traits<char>> *)0x0;
    case 0xc:
      pcVar2 = "rb";
      break;
    case 0x10:
    case 0x30:
      pcVar2 = "w";
      bVar1 = true;
      break;
    case 0x11:
      pcVar2 = "a";
      bVar1 = true;
      break;
    case 0x14:
    case 0x34:
      pcVar2 = "wb";
      bVar1 = true;
      break;
    case 0x15:
      pcVar2 = "ab";
      bVar1 = true;
      break;
    case 0x18:
      pcVar2 = "r+";
      bVar1 = true;
      break;
    case 0x1c:
      pcVar2 = "r+b";
      bVar1 = true;
      break;
    case 0x38:
      pcVar2 = "w+";
      bVar1 = true;
      break;
    case 0x3c:
      pcVar2 = "w+b";
      bVar1 = true;
    }
    pFVar3 = _fopen(param_1,pcVar2);
    *(FILE **)(this + 0x50) = pFVar3;
    if (pFVar3 == (FILE *)0x0) {
      this = (c_filebuf<char,std::char_traits<char>> *)0x0;
    }
    else if (((param_3 & 2) == 0) || (iVar4 = _fseek(pFVar3,0,2), iVar4 == 0)) {
      this[0x4c] = (c_filebuf<char,std::char_traits<char>>)0x1;
      if (bVar1) {
        bufferedbuf<char,std::char_traits<char>>::partition_put
                  ((bufferedbuf<char,std::char_traits<char>> *)this);
      }
    }
    else {
      _fclose(*(FILE **)(this + 0x50));
      *(undefined4 *)(this + 0x50) = 0;
      this = (c_filebuf<char,std::char_traits<char>> *)0x0;
    }
  }
  else {
    this = (c_filebuf<char,std::char_traits<char>> *)0x0;
  }
  return this;
}


