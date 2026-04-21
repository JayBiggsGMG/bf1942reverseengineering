// Function: FUN_00609220
// Address: 00609220


void __thiscall
FUN_00609220(int *param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  if (*param_1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x00609228. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (param_1 + 1),param_2);
    return;
  }
  return;
}


