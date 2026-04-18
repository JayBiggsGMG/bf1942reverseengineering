// Function: FUN_004075b0
// Address: 004075b0


void __thiscall
FUN_004075b0(int param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_2c [24];
  undefined4 uStack_14;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_10;
  
  pbStack_10 = param_2;
  uStack_14 = 0x4075c5;
  iVar1 = (**(code **)(*DAT_0097d76c + 0x14))();
  if (iVar1 == 0) {
    iVar1 = *DAT_0097d76c;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_2c,param_2)
    ;
    (**(code **)(iVar1 + 0x6c))(param_1);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (param_1 + 0x44),param_2);
  }
  return;
}


