/*
 * Program: BF1942_r.exe
 * Function: FUN_0090db20
 * Entry: 0090db20
 * Naming: address-based
 */


void FUN_0090db20(void)

{
  undefined4 *puVar1;
  int iVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *local_8;
  
  local_8 = in_ECX;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::erase
            (in_ECX,0,*(uint *)npos_exref);
  while( true ) {
    puVar1 = (undefined4 *)FUN_0090d50c();
    iVar2 = (**(code **)(*(int *)*puVar1 + 0xc))(&local_8,1);
    if ((iVar2 != 1) || ((char)local_8 == '\n')) break;
    if ((char)local_8 != '\r') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator+=
                (in_ECX,(char)local_8);
    }
  }
  return;
}


