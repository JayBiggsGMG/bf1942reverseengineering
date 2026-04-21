/*
 * Program: Battlefield 1942
 * Function: Metrowerks::c_filebuf<char,std::char_traits<char>>::close
 * Entry: 008763c8
 * Naming: semantic
 */


/* Metrowerks::c_filebuf<char, std::char_traits<char> >::close() */

undefined8 __thiscall
Metrowerks::c_filebuf<char,std::char_traits<char>>::close
          (c_filebuf<char,std::char_traits<char>> *this)

{
  undefined8 uVar1;
  int iVar2;
  
  if (*(int *)(this + 0x50) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = bufferedbuf<char,std::char_traits<char>>::close
                      ((bufferedbuf<char,std::char_traits<char>> *)this);
    iVar2 = _fclose(*(FILE **)(this + 0x50));
    if (iVar2 != 0) {
      uVar1 = 0;
    }
    *(undefined4 *)(this + 0x50) = 0;
  }
  return uVar1;
}


