/*
 * Program: Battlefield 1942
 * Function: Metrowerks::bufferedbuf<wchar_t,std::char_traits<wchar_t>>::write_buf
 * Entry: 008ee988
 * Naming: semantic
 */


/* Metrowerks::bufferedbuf<wchar_t, std::char_traits<wchar_t> >::write_buf() */

undefined8 __thiscall
Metrowerks::bufferedbuf<wchar_t,std::char_traits<wchar_t>>::write_buf
          (bufferedbuf<wchar_t,std::char_traits<wchar_t>> *this)

{
  int iVar1;
  ulonglong uVar2;
  
  while( true ) {
    uVar2 = (ulonglong)*(uint *)(this + 0x2c);
    if (*(uint *)(this + 0x30) <= uVar2) {
      return 0;
    }
    iVar1 = (**(code **)(*(int *)this + 0x38))(this,uVar2,*(uint *)(this + 0x30) - uVar2);
    if (iVar1 < 1) break;
    *(int *)(this + 0x2c) = *(int *)(this + 0x2c) + iVar1;
  }
  return 0xffffffffffffffff;
}


