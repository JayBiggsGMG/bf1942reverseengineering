/*
 * Program: BF1942_r.exe
 * Function: FUN_00648055
 * Entry: 00648055
 * Naming: address-based
 */


void FUN_00648055(void)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar2;
  BOOL BVar3;
  DWORD DVar4;
  int in_ECX;
  uint in_EDX;
  uint uVar5;
  char *pcVar6;
  uint uVar7;
  char *pcVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  DWORD local_c;
  uint local_8;
  
  uVar5 = in_EDX >> 0xc;
  if ((in_EDX & 0xfff) != 0) {
    uVar5 = uVar5 + 1;
  }
  uVar5 = uVar5 + 1;
  local_8 = in_EDX;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_28,"Engine\\Core\\DebugVAlloc.cpp");
  iVar1 = FUN_006018db(0,local_28,0x47,local_44);
  pcVar8 = " pages)";
  pcVar6 = " (";
  uVar7 = uVar5;
  pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                           "DebugVAlloc: protecting removed allocation of size ");
  pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,in_EDX);
  pbVar2 = std::operator<<(pbVar2,pcVar6);
  pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,uVar7);
  std::operator<<(pbVar2,pcVar8);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
  BVar3 = VirtualProtect((LPVOID)(in_ECX + uVar5 * -0x1000 + 0x1000 + local_8),uVar5 * 0x1000,1,
                         &local_c);
  if (BVar3 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_44,"Engine\\Core\\DebugVAlloc.cpp");
    iVar1 = FUN_006018db(4,local_44,0x4e,local_28);
    DVar4 = GetLastError();
    pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                             "VirtualProtect failed: ");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,DVar4);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
  }
  return;
}


