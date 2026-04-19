// Function: FUN_005a39d0
// Address: 005a39d0


basic_istream<char,struct_std::char_traits<char>_> * __fastcall
FUN_005a39d0(basic_istream<char,struct_std::char_traits<char>_> *param_1,undefined4 *param_2)

{
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  undefined4 uVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_6c [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_5c [8];
  undefined4 uStack_54;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
  uStack_54 = 0x5a39f0;
  std::operator>>(param_1,local_38);
  iVar1 = *DAT_009a4f50;
  pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
           basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                     (local_1c,"dice.ref2.rend.ScaleFilter.");
  std::operator+(abStack_6c,pbVar2);
  uVar3 = (**(code **)(iVar1 + 0x24))();
  *param_2 = uVar3;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0xffffffc0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_5c);
  return param_1;
}


