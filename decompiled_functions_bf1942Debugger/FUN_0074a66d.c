/*
 * Program: BF1942_r.exe
 * Function: FUN_0074a66d
 * Entry: 0074a66d
 * Naming: address-based
 */


uint FUN_0074a66d(int *param_1,int *param_2,char param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  piVar1 = param_1;
  if (param_1 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"pStreamer != 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"Engine\\RendDX8\\DX8SysmemIndexBlock.cpp");
    FUN_006018db(3,local_3c,0xc1,local_20);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_20,"Engine\\RendDX8\\DX8SysmemIndexBlock.cpp");
  iVar3 = FUN_006018db(4,local_20,0xc3,local_3c);
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                  "No caching on these Babies");
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  param_1 = (int *)0x0;
  uVar4 = (**(code **)(*in_ECX + 0x54))(&param_1,0,in_ECX[6]);
  piVar2 = param_2;
  if (((char)uVar4 == '\0') || (param_1 == (int *)0x0)) {
    uVar4 = uVar4 & 0xffffff00;
  }
  else {
    if (param_3 == '\0') {
      (**(code **)(*piVar1 + 0x1c))(param_1,*param_2,in_ECX[6]);
    }
    else {
      (**(code **)(*piVar1 + 0x18))();
    }
    iVar3 = in_ECX[6];
    *piVar2 = *piVar2 + iVar3;
    uVar4 = CONCAT31((int3)((uint)iVar3 >> 8),1);
  }
  return uVar4;
}


