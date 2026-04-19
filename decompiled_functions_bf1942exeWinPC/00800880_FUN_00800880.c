// Function: FUN_00800880
// Address: 00800880


undefined4 __thiscall
FUN_00800880(int param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar1;
  int iVar2;
  undefined4 uVar3;
  
  pbVar1 = param_2;
  if ((*(int *)(param_1 + 0x30) == 0) ||
     (*(int *)(param_1 + 0x34) - *(int *)(param_1 + 0x30) >> 2 == 0)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (param_1 + 0xc),param_2);
    *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
     (param_1 + 0x28) = pbVar1[0x1c];
    *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
     (param_1 + 0x29) = pbVar1[0x1d];
    *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
     (param_1 + 0x2a) = pbVar1[0x1e];
    iVar2 = FUN_0045baf0(0x1c);
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_00801fe0();
    }
    *(undefined4 *)(param_1 + 0x80) = uVar3;
    FUN_00803640(*(undefined4 *)(param_1 + 0x3c));
    param_2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
              FUN_007fff20();
    if (param_2 !=
        (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0) {
      FUN_00748870(&param_2);
      param_2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0;
      FUN_006193a0(&param_2);
      uVar3 = FUN_007fff20();
      *(undefined4 *)(param_1 + 4) = uVar3;
      *(undefined1 *)(param_1 + 8) = 0;
      return 1;
    }
  }
  return 0;
}


