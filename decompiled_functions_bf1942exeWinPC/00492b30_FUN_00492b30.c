// Function: FUN_00492b30
// Address: 00492b30


void __thiscall
FUN_00492b30(int param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  undefined4 uVar1;
  uint uVar2;
  
  if (*(uint *)(param_1 + 8) <= *(int *)(param_1 + 0x10) + 1U) {
    FUN_004927f0(1);
  }
  uVar2 = *(int *)(param_1 + 0xc) + *(int *)(param_1 + 0x10);
  if (*(uint *)(param_1 + 8) <= uVar2) {
    uVar2 = uVar2 - *(uint *)(param_1 + 8);
  }
  if (*(int *)(*(int *)(param_1 + 4) + uVar2 * 4) == 0) {
    uVar1 = FUN_0045baf0(0x34);
    *(undefined4 *)(*(int *)(param_1 + 4) + uVar2 * 4) = uVar1;
  }
  this = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
          (*(int *)(param_1 + 4) + uVar2 * 4);
  if (this != (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(this,param_2);
    *(undefined4 *)(this + 0x1c) = *(undefined4 *)(param_2 + 0x1c);
    *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_2 + 0x20);
    *(undefined4 *)(this + 0x24) = *(undefined4 *)(param_2 + 0x24);
    *(undefined4 *)(this + 0x28) = *(undefined4 *)(param_2 + 0x28);
    *(undefined4 *)(this + 0x2c) = *(undefined4 *)(param_2 + 0x2c);
    *(undefined4 *)(this + 0x30) = *(undefined4 *)(param_2 + 0x30);
  }
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
  return;
}


