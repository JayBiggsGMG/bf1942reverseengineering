/*
 * Program: BF1942_r.exe
 * Function: FUN_0077e8e5
 * Entry: 0077e8e5
 * Naming: address-based
 */


void FUN_0077e8e5(void)

{
  int iVar1;
  undefined4 uVar2;
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a0 [128]
  ;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a0,2);
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_a0,
                  (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  &stack0x00000004);
  iVar1 = *DAT_00c54414;
  uVar2 = std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          str(local_a0);
  (**(code **)(iVar1 + 0xc))(uVar2);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  _vbase_destructor_(local_a0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  return;
}


