/*
 * Program: Battlefield 1942
 * Function: Metrowerks::bufferedbuf<char,std::char_traits<char>>::write_buf
 * Entry: 00877ac8
 * Naming: semantic
 */


/* Metrowerks::bufferedbuf<char, std::char_traits<char> >::write_buf() */

undefined8 __thiscall
Metrowerks::bufferedbuf<char,std::char_traits<char>>::write_buf
          (bufferedbuf<char,std::char_traits<char>> *this)

{
  int iVar1;
  
  while( true ) {
    if ((ulonglong)*(uint *)(this + 0x30) <= (ulonglong)*(uint *)(this + 0x2c)) {
      return 0;
    }
    iVar1 = (**(code **)(*(int *)this + 0x38))
                      (this,*(undefined4 *)(this + 0x2c),
                       (ulonglong)*(uint *)(this + 0x30) - (ulonglong)*(uint *)(this + 0x2c));
    if (iVar1 < 1) break;
    *(int *)(this + 0x2c) = *(int *)(this + 0x2c) + iVar1;
  }
  return 0xffffffffffffffff;
}


