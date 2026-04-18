// Function: FUN_007fdc90
// Address: 007fdc90


void __fastcall
FUN_007fdc90(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1)

{
  uint uVar1;
  char *pcVar2;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &DAT_00a8fdfc,param_1);
  uVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::size
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&DAT_00a8fdfc);
  pcVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
           operator[]((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)&DAT_00a8fdfc,uVar1 - 1);
  if ((*pcVar2 != '\\') && (*pcVar2 != '/')) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator+=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &DAT_00a8fdfc,'/');
  }
  return;
}


