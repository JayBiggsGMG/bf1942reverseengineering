/*
 * Program: BF1942_r.exe
 * Function: FUN_006f7404
 * Entry: 006f7404
 * Naming: address-based
 */


undefined1 FUN_006f7404(void)

{
  char cVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  int iVar3;
  ulong uVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_60 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  int local_c;
  undefined1 local_5;
  
  iVar3 = *(int *)(in_ECX + 0x88);
  local_5 = 1;
  if (iVar3 != 0) {
    thunk_FUN_00494f9e(iVar3);
    *(int *)(in_ECX + 0x88) = 0;
  }
  cVar1 = FUN_006f7395();
  if (cVar1 == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_28,"Engine\\RendNullD\\NullDRendererInit.cpp");
    local_c = FUN_006018db(0,local_28,0x14a,local_44);
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_60,"Failed to delete translucent sorter.");
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_c + 0x40),pbVar2);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
    local_5 = 0;
  }
  cVar1 = FUN_006f6db2();
  if (cVar1 == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_44,"Engine\\RendNullD\\NullDRendererInit.cpp");
    local_c = FUN_006018db(0,local_44,0x150,local_28);
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_60,"Failed to release shader manager.");
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_c + 0x40),pbVar2);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    local_5 = 0;
  }
  cVar1 = FUN_006f73da();
  if (cVar1 == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_44,"Engine\\RendNullD\\NullDRendererInit.cpp");
    local_c = FUN_006018db(0,local_44,0x156,local_28);
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_60,"Failed to release block manager.");
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_c + 0x40),pbVar2);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    local_5 = 0;
  }
  cVar1 = FUN_006f6e6d();
  if (cVar1 == '\0') {
    local_5 = 0;
  }
  cVar1 = FUN_006f7371();
  if (cVar1 == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_44,"Engine\\RendNullD\\NullDRendererInit.cpp");
    local_c = FUN_006018db(0,local_44,0x15f,local_28);
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_60,"Failed to delete texture manager.");
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_c + 0x40),pbVar2);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    local_5 = 0;
  }
  cVar1 = FUN_006f6dcb();
  if (cVar1 == '\0') {
    local_5 = 0;
  }
  cVar1 = FUN_006f6f0e();
  if (cVar1 == '\0') {
    local_5 = 0;
  }
  if (*(int *)(in_ECX + 0x78) != 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_44,"Engine\\RendNullD\\NullDRendererInit.cpp");
    iVar3 = FUN_006018db(0,local_44,0x16d,local_28);
    uVar4 = (**(code **)(**(int **)(in_ECX + 0x78) + 8))(*(int **)(in_ECX + 0x78));
    this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                           "Direct3D released, reference count: ");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,uVar4);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    *(undefined4 *)(in_ECX + 0x78) = 0;
  }
  return local_5;
}


