/*
 * Program: BF1942_r.exe
 * Function: FUN_008e560e
 * Entry: 008e560e
 * Naming: address-based
 */


undefined4 FUN_008e560e(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  int in_ECX;
  
  uVar1 = FUN_008e46cd(param_1);
  this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
         FUN_008e46ee(uVar1,param_2);
  if (this != (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0) {
    *(undefined4 *)(this + 0x4c) = 0;
    this[0x60] = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>)0x0;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (this,"");
    std::
    basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
    ::operator=((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                 *)(this + 0x1c),(ushort *)&DAT_00b0b4c4);
    *(undefined4 *)(this + 0x3c) = 0x3f800000;
    this[0x61] = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>)0x0;
    this[0x38] = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>)0x0;
    *(undefined4 *)(this + 0x40) = 0x3f800000;
    *(undefined4 *)(this + 0x44) = 0x3f800000;
    *(undefined4 *)(this + 0x48) = 0x3f800000;
    *(undefined4 *)(this + 0x50) = 0;
    *(undefined4 *)(this + 0x54) = 0;
    *(undefined4 *)(this + 0x58) = 0;
    *(undefined4 *)(this + 0x5c) = 0;
    if (*(int *)(in_ECX + 0x48) != 0) {
      FUN_0072d72c(*(undefined4 *)(this + 0x84));
    }
    *(undefined4 *)(this + 0x84) = 0xffffffff;
  }
  return 1;
}


