// Function: FUN_00628680
// Address: 00628680


void __fastcall
FUN_00628680(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_28;
  int local_24;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  iVar1 = *(int *)(param_1 + 0x18);
  iVar3 = 0;
  if (*(int *)(param_1 + 0x24) == 0) {
    local_24 = 0;
  }
  else {
    local_24 = *(int *)(param_1 + 0x2c) - *(int *)(param_1 + 0x24) >> 1;
  }
  if (*(int *)(param_1 + 0x34) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x3c) - *(int *)(param_1 + 0x34) >> 1;
  }
  if (*(int *)(param_1 + 0x44) == 0) {
    local_28 = 0;
  }
  else {
    local_28 = (*(int *)(param_1 + 0x4c) - *(int *)(param_1 + 0x44)) / 0x1c;
  }
  if (*(int *)(param_1 + 0x44) != 0) {
    iVar3 = (*(int *)(param_1 + 0x4c) - *(int *)(param_1 + 0x44)) / 0x1c;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c,"");
  FUN_00622730(local_1c,iVar1 + (iVar2 + (local_28 + 3) * 0xe + iVar3 * 0x24 + local_24) * 2);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  if (*(int *)(param_1 + 0x44) != 0) {
    FUN_00628140(param_1 + 0x40,iVar1);
    FUN_0045bb60(*(undefined4 *)(param_1 + 0x44));
  }
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  if (*(int *)(param_1 + 0x34) != 0) {
    FUN_0045bb60(*(int *)(param_1 + 0x34));
  }
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  if (*(int *)(param_1 + 0x24) != 0) {
    FUN_0045bb60(*(int *)(param_1 + 0x24));
  }
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1);
  return;
}


