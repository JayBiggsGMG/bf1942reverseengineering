/*
 * Program: BF1942_r.exe
 * Function: FUN_00700429
 * Entry: 00700429
 * Naming: address-based
 */


void FUN_00700429(char param_1)

{
  char *pcVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  LPVOID in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  undefined4 uVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (*(char *)((int)in_ECX + 0x2c) == '\0') {
    _BinkSetSoundOnOff_8(*(undefined4 *)((int)in_ECX + 0x28),param_1);
  }
  else if (param_1 == '\0') {
    if ((DAT_00c75068 != (HANDLE)0x0) && (DAT_00c7506c == in_ECX)) {
      DAT_00c75064 = 1;
      WaitForSingleObject(DAT_00c75068,0xffffffff);
      CloseHandle(DAT_00c75068);
      DAT_00c75064 = 0;
      DAT_00c75068 = (HANDLE)0x0;
      DAT_00c7506c = (LPVOID)0x0;
    }
    if (*(int *)((int)in_ECX + 0x28) != 0) {
      _BinkClose_4(*(int *)((int)in_ECX + 0x28));
      *(undefined4 *)((int)in_ECX + 0x28) = 0;
    }
  }
  else {
    if (DAT_00c75068 != (HANDLE)0x0) {
      if (DAT_00c7506c == in_ECX) {
        return;
      }
      DAT_00c75064 = 1;
      WaitForSingleObject(DAT_00c75068,0xffffffff);
      CloseHandle(DAT_00c75068);
      DAT_00c75064 = 0;
      DAT_00c75068 = (HANDLE)0x0;
      DAT_00c7506c = (LPVOID)0x0;
    }
    if (*(int *)((int)in_ECX + 0x28) != 0) {
      _BinkClose_4(*(int *)((int)in_ECX + 0x28));
      *(undefined4 *)((int)in_ECX + 0x28) = 0;
    }
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             ((int)in_ECX + 0x4c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,pbVar4);
    uVar5 = 0;
    pcVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(local_20);
    uVar5 = _BinkOpen_8(pcVar1,uVar5);
    *(undefined4 *)((int)in_ECX + 0x28) = uVar5;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    if (*(int *)((int)in_ECX + 0x28) == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_20,"Engine\\RendTextureBink\\TextureHandlerBink.cpp");
      iVar2 = FUN_006018db(0,local_20,0x143,local_3c);
      pcVar1 = "\"";
      pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                               "Error opening bink music file \"");
      pbVar3 = std::operator<<(pbVar3,pbVar4);
      std::operator<<(pbVar3,pcVar1);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    }
    else {
      _BinkSetVideoOnOff_8(*(int *)((int)in_ECX + 0x28),0);
      _BinkSetVolume_12(*(undefined4 *)((int)in_ECX + 0x28),0,*(undefined4 *)((int)in_ECX + 0x3c));
      DAT_00c7506c = in_ECX;
      DAT_00c75068 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,(LPTHREAD_START_ROUTINE)&LAB_00700314
                                  ,in_ECX,0,(LPDWORD)&param_1);
    }
  }
  return;
}


