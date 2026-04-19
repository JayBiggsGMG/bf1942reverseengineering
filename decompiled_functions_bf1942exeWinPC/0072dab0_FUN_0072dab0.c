// Function: FUN_0072dab0
// Address: 0072dab0


undefined4 __thiscall
FUN_0072dab0(int param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2,
            undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 local_48 [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  undefined4 local_24;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  undefined4 local_4;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14) >> 2;
  }
  iVar1 = FUN_0045baf0(0x34);
  if (iVar1 != 0) {
    FUN_00741510(param_2,iVar3,param_3,param_4,param_5);
  }
  uVar2 = FUN_00727470();
  if (*(int *)(param_1 + 0x14) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14) >> 2;
  }
  FUN_00723ee0(iVar1 + 1,0);
  *(undefined4 *)(*(int *)(param_1 + 0x14) + iVar3 * 4) = uVar2;
  *(undefined4 *)(param_1 + 0x20) = uVar2;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,param_2);
  local_24 = uVar2;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,local_40);
  local_4 = local_24;
  FUN_00720b80(local_48,local_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  return uVar2;
}


