/*
 * Program: BF1942_r.exe
 * Function: FUN_0074a067
 * Entry: 0074a067
 * Naming: address-based
 */


uint FUN_0074a067(int *param_1,int *param_2,char param_3)

{
  int iVar1;
  uint uVar2;
  int *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int local_8;
  
  local_8 = 0;
  if (param_1 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_40,"pStreamer != 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"Engine\\RendPCDX8\\PCDX8IndexBlock.cpp");
    FUN_006018db(3,local_24,0xe6,local_40);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  }
  uVar2 = (**(code **)(*in_ECX + 0x54))(&local_8,0,in_ECX[6]);
  if (((char)uVar2 == '\0') || (local_8 == 0)) {
    uVar2 = uVar2 & 0xffffff00;
  }
  else {
    if (param_3 == '\0') {
      (**(code **)(*param_1 + 0x1c))(local_8,*param_2,in_ECX[6]);
    }
    else {
      (**(code **)(*param_1 + 0x18))();
    }
    iVar1 = in_ECX[6];
    *param_2 = *param_2 + iVar1;
    uVar2 = CONCAT31((int3)((uint)iVar1 >> 8),1);
  }
  return uVar2;
}


