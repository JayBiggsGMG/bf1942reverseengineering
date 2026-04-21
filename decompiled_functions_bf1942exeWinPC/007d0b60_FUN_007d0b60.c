// Function: FUN_007d0b60
// Address: 007d0b60


undefined4 __thiscall
FUN_007d0b60(int param_1,uint param_2,uint param_3,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_4)

{
  int iVar1;
  int iVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  
  iVar1 = *(int *)(param_1 + 0x54);
  if ((((((iVar1 != 0) && (param_2 < (uint)(*(int *)(param_1 + 0x58) - iVar1 >> 2))) &&
        (iVar2 = *(int *)(iVar1 + param_2 * 4), iVar2 != 0)) &&
       ((iVar1 != 0 && (param_2 < (uint)(*(int *)(param_1 + 0x58) - iVar1 >> 2))))) &&
      ((iVar2 != 0 &&
       ((*(int *)(iVar2 + 8) != 0 &&
        (param_3 < (uint)(*(int *)(iVar2 + 0xc) - *(int *)(iVar2 + 8) >> 2))))))) &&
     (this = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
              (*(int *)(iVar2 + 8) + param_3 * 4),
     this != (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0)) {
    if (*(int *)(param_1 + 0x48) != 0) {
      FUN_00666640(*(undefined4 *)(this + 0x84));
    }
    *(undefined4 *)(this + 0x84) = 0xffffffff;
    *(undefined4 *)(this + 0x4c) = *(undefined4 *)(param_4 + 0x4c);
    this[0x60] = param_4[0x60];
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (this,param_4);
    std::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
    ::operator=((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                 *)(this + 0x1c),
                (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                 *)(param_4 + 0x1c));
    *(undefined4 *)(this + 0x3c) = *(undefined4 *)(param_4 + 0x3c);
    *(undefined4 *)(this + 0x40) = *(undefined4 *)(param_4 + 0x40);
    *(undefined4 *)(this + 0x44) = *(undefined4 *)(param_4 + 0x44);
    *(undefined4 *)(this + 0x48) = *(undefined4 *)(param_4 + 0x48);
    *(undefined4 *)(this + 0x50) = *(undefined4 *)(param_4 + 0x50);
    *(undefined4 *)(this + 0x54) = *(undefined4 *)(param_4 + 0x54);
    *(undefined4 *)(this + 0x58) = *(undefined4 *)(param_4 + 0x58);
    *(undefined4 *)(this + 0x5c) = *(undefined4 *)(param_4 + 0x5c);
    this[0x61] = param_4[0x61];
    this[0x38] = param_4[0x38];
  }
  return 1;
}


