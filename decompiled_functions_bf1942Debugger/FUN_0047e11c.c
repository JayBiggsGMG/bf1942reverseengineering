/*
 * Program: BF1942_r.exe
 * Function: FUN_0047e11c
 * Entry: 0047e11c
 * Naming: address-based
 */


undefined4 FUN_0047e11c(undefined4 param_1)

{
  int *piVar1;
  int in_ECX;
  int *piVar2;
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_90 [8];
  basic_ostream<char,struct_std::char_traits<char>_> local_88 [128];
  int *local_8;
  
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_90,3);
  piVar1 = *(int **)(in_ECX + 0x71c);
  piVar2 = (int *)*piVar1;
  local_8 = piVar2;
  if (piVar2 != piVar1) {
    while( true ) {
      std::operator<<(local_88,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                *)(piVar2 + 3));
      thunk_FUN_0041bb6b();
      piVar2 = local_8;
      if (local_8 == piVar1) break;
      std::operator<<(local_88,", ");
    }
  }
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::str
            (local_90);
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  _vbase_destructor_(local_90);
  return param_1;
}


