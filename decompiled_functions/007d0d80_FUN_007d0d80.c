// Function: FUN_007d0d80
// Address: 007d0d80


undefined4 __thiscall FUN_007d0d80(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  
  if (*(int *)(param_1 + 0x54) != 0) {
    if (param_2 < (uint)(*(int *)(param_1 + 0x58) - *(int *)(param_1 + 0x54) >> 2)) {
      iVar1 = *(int *)(*(int *)(param_1 + 0x54) + param_2 * 4);
      if ((iVar1 != 0) && (*(int *)(iVar1 + 8) != 0)) {
        if ((param_3 < (uint)(*(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8) >> 2)) &&
           (this = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **
                    )(*(int *)(iVar1 + 8) + param_3 * 4),
           this != (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   0x0)) {
          *(undefined4 *)(this + 0x4c) = 0;
          this[0x60] = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       )0x0;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          operator=(this,"");
          std::
          basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
          ::operator=((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                       *)(this + 0x1c),(ushort *)&DAT_008d5710);
          *(undefined4 *)(this + 0x3c) = 0x3f800000;
          *(undefined4 *)(this + 0x40) = 0x3f800000;
          *(undefined4 *)(this + 0x44) = 0x3f800000;
          *(undefined4 *)(this + 0x48) = 0x3f800000;
          *(undefined4 *)(this + 0x50) = 0;
          *(undefined4 *)(this + 0x54) = 0;
          *(undefined4 *)(this + 0x58) = 0;
          *(undefined4 *)(this + 0x5c) = 0;
          this[0x61] = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       )0x0;
          this[0x38] = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       )0x0;
          if (*(int *)(param_1 + 0x48) != 0) {
            FUN_00666640(*(undefined4 *)(this + 0x84));
          }
          *(undefined4 *)(this + 0x84) = 0xffffffff;
        }
      }
    }
  }
  return 1;
}


