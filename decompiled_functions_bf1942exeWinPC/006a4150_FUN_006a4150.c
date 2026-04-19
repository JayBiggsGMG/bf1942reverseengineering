// Function: FUN_006a4150
// Address: 006a4150


void __fastcall FUN_006a4150(int param_1)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar1;
  
  pbVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
           operator=((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )(param_1 + 0x34),"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x18),pbVar1);
  return;
}


