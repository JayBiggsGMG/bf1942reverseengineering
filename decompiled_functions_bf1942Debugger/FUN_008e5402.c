/*
 * Program: BF1942_r.exe
 * Function: FUN_008e5402
 * Entry: 008e5402
 * Naming: address-based
 */


undefined4
FUN_008e5402(undefined4 param_1,undefined4 param_2,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_3)

{
  int iVar1;
  undefined4 uVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  undefined3 uVar3;
  int in_ECX;
  
  iVar1 = FUN_008e46cd(param_1);
  uVar3 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_008e46cd(param_1);
    this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_008e46ee(uVar2,param_2);
    uVar3 = 0;
    if (this != (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0)
    {
      if (*(int *)(in_ECX + 0x48) != 0) {
        FUN_0072d72c(*(undefined4 *)(this + 0x84));
      }
      *(undefined4 *)(this + 0x84) = 0xffffffff;
      *(undefined4 *)(this + 0x4c) = *(undefined4 *)(param_3 + 0x4c);
      this[0x60] = param_3[0x60];
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                (this,param_3);
      std::
      basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
      ::operator=((basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                   *)(this + 0x1c),
                  (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                   *)(param_3 + 0x1c));
      *(undefined4 *)(this + 0x3c) = *(undefined4 *)(param_3 + 0x3c);
      *(undefined4 *)(this + 0x40) = *(undefined4 *)(param_3 + 0x40);
      *(undefined4 *)(this + 0x44) = *(undefined4 *)(param_3 + 0x44);
      *(undefined4 *)(this + 0x48) = *(undefined4 *)(param_3 + 0x48);
      *(undefined4 *)(this + 0x50) = *(undefined4 *)(param_3 + 0x50);
      *(undefined4 *)(this + 0x54) = *(undefined4 *)(param_3 + 0x54);
      *(undefined4 *)(this + 0x58) = *(undefined4 *)(param_3 + 0x58);
      uVar2 = *(undefined4 *)(param_3 + 0x5c);
      *(undefined4 *)(this + 0x5c) = uVar2;
      uVar3 = (undefined3)((uint)uVar2 >> 8);
      this[0x61] = param_3[0x61];
      this[0x38] = param_3[0x38];
    }
  }
  return CONCAT31(uVar3,1);
}


