// Function: FUN_006a7d00
// Address: 006a7d00


void FUN_006a7d00(void)

{
  int iVar1;
  undefined4 uVar2;
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_84 [4]
  ;
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_80 [128]
  ;
  
  std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_80,2);
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_80,
                  (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  &stack0x00000004);
  iVar1 = *DAT_009a9420;
  uVar2 = std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          str(local_80);
  (**(code **)(iVar1 + 0xc))(uVar2);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0xffffff60);
  std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  _vbase_destructor_(abStack_84);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000000);
  return;
}


