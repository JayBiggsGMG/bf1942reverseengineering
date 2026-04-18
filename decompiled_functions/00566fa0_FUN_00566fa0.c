// Function: FUN_00566fa0
// Address: 00566fa0


void __thiscall
FUN_00566fa0(int param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  undefined4 *puVar1;
  int iVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  
  this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
         FUN_0045baf0(100);
  if (this == (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0) {
    param_2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0;
  }
  else {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(this,param_2);
    *(undefined4 *)(this + 0x1c) = 0xffffffff;
    *(undefined4 *)(this + 0x20) = 0xffffffff;
    puVar1 = (undefined4 *)FUN_00403db0();
    pbVar3 = this + 0x24;
    for (iVar2 = 0x10; param_2 = this, iVar2 != 0; iVar2 = iVar2 + -1) {
      *(undefined4 *)pbVar3 = *puVar1;
      puVar1 = puVar1 + 1;
      pbVar3 = pbVar3 + 4;
    }
  }
  FUN_00748870(&param_2);
  if (*(int *)(param_1 + 0xc) != 0) {
    DAT_009a1c50 = (*(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 2) + -1;
    return;
  }
  DAT_009a1c50 = -1;
  return;
}


