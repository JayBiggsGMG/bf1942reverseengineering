/*
 * Program: BF1942_r.exe
 * Function: FUN_008a5da8
 * Entry: 008a5da8
 * Naming: address-based
 */


void FUN_008a5da8(uint *param_1)

{
  int *piVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  uint uVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int local_8;
  
  puVar2 = param_1;
  uVar6 = *param_1;
  if (-1 < (int)uVar6) {
    uVar3 = FUN_008a0647();
    if (uVar6 < uVar3) goto LAB_008a5e3c;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_40,"handle >= 0 && handle < m_resources.size()");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_24,"AI\\AIPathfinding.cpp");
  iVar4 = FUN_006018db(3,local_24,0x79c,local_40);
  uVar6 = *puVar2;
  pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                           "Invalid resource handle");
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,uVar6);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
LAB_008a5e3c:
  piVar1 = (int *)(*(int *)(local_8 + 0x54) + *puVar2 * 8);
  if (*piVar1 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"val.first");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_40,"AI\\AIPathfinding.cpp");
    iVar4 = FUN_006018db(3,local_40,0x79e,local_24);
    uVar6 = *puVar2;
    pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                             "Invalid handle to non-resource");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,uVar6);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  }
  if ((char)piVar1[1] == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"val.second");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_40,"AI\\AIPathfinding.cpp");
    iVar4 = FUN_006018db(3,local_40,0x79f,local_24);
    uVar6 = *puVar2;
    pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                             "Releasing non-required resource");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,uVar6);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  }
  if (*puVar2 < *(uint *)(local_8 + 0x40)) {
    thunk_FUN_008e054a();
    param_1 = (uint *)*puVar2;
    thunk_FUN_0047e54e(*(undefined4 *)(local_8 + 0x48),&param_1);
  }
  else {
    iVar4 = *piVar1;
    if (iVar4 != 0) {
      FUN_008e015e();
      thunk_FUN_00494f3a(iVar4);
    }
    *piVar1 = 0;
  }
  *(undefined1 *)(piVar1 + 1) = 0;
  *puVar2 = 0xffffffff;
  return;
}


