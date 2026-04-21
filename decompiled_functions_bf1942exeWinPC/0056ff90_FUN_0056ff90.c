// Function: FUN_0056ff90
// Address: 0056ff90


void __thiscall FUN_0056ff90(int param_1,int param_2)

{
  int iVar1;
  int local_70 [5];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [28];
  char local_40 [64];
  
  iVar1 = FUN_0045baf0(0x90);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_0056f490();
  }
  *(undefined4 *)(iVar1 + 0x6c) = 0x3f800000;
  *(undefined4 *)(iVar1 + 0x70) = 0x3f800000;
  *(undefined4 *)(iVar1 + 0x74) = 0x3f800000;
  *(undefined4 *)(iVar1 + 0x78) = 0x3f800000;
  *(undefined4 *)(iVar1 + 0x84) = 0x3f800000;
  *(undefined4 *)(iVar1 + 0x88) = 0;
  *(undefined4 *)(iVar1 + 0x3c) = 0x437f0000;
  *(undefined4 *)(iVar1 + 0x40) = 0x437f0000;
  *(undefined4 *)(iVar1 + 0x44) = 0x437f0000;
  *(undefined4 *)(iVar1 + 0x48) = 0x437f0000;
  local_70[1] = 0x437f0000;
  *(undefined4 *)(iVar1 + 0x4c) = 0x437f0000;
  local_70[2] = 0x437f0000;
  *(undefined4 *)(iVar1 + 0x50) = 0x437f0000;
  local_70[3] = 0x437f0000;
  *(undefined4 *)(iVar1 + 0x54) = 0x437f0000;
  local_70[4] = 0x437f0000;
  *(undefined4 *)(iVar1 + 0x58) = 0x437f0000;
  *(undefined4 *)(iVar1 + 0x8c) = 0x3f800000;
  local_70[0] = iVar1;
  sprintf(local_40,"flare%d",param_2);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c,local_40);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (iVar1 + 0xc),local_5c);
  *(uint *)(iVar1 + 0x88) = *(uint *)(iVar1 + 0x88) | (uint)(*(int *)(param_1 + 500) <= param_2);
  FUN_00748870(local_70);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
  return;
}


