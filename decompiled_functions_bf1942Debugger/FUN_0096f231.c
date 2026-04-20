/*
 * Program: BF1942_r.exe
 * Function: FUN_0096f231
 * Entry: 0096f231
 * Naming: address-based
 */


void FUN_0096f231(void)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar2;
  undefined4 *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  undefined1 local_c [4];
  undefined4 local_8;
  
  iVar1 = in_ECX[0xc];
  *in_ECX = &PTR_FUN_00bcc658;
  if (iVar1 != DAT_00d3db94) {
    if (*(int *)(iVar1 + 0x34) == 1) {
      if (*(int *)(iVar1 + 0x30) == 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_44,"m_bufferIterator->second.buffer");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_28,"Engine\\SfxPc\\BufferData.cpp");
        iVar1 = FUN_006018db(3,local_28,0x4c,local_44);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                        "No buffer data...");
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_44,"Engine\\SfxPc\\BufferData.cpp");
      iVar1 = FUN_006018db(0,local_44,0x4f,local_28);
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (in_ECX + 0x19);
      pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                               "Release sample memory refCnt: 0  Sample: ");
      std::operator<<(pbVar2,pbVar3);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      FUN_0096de38();
      FUN_0096eede(&local_8,in_ECX[0xc]);
    }
    else {
      *(int *)(iVar1 + 0x34) = *(int *)(iVar1 + 0x34) + -1;
    }
  }
  CloseHandle((HANDLE)in_ECX[1]);
  FUN_0085aeff(&local_8,local_c);
  FUN_0071be3d(&local_8,local_8);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x19));
  thunk_FUN_00498ccf();
  *in_ECX = &PTR_LAB_00bcc238;
  return;
}


