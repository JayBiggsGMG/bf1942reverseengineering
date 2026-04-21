// Function: FUN_00647510
// Address: 00647510


void __thiscall FUN_00647510(LPVOID param_1,char param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  if (*(char *)((int)param_1 + 0x2c) == '\0') {
    _BinkSetSoundOnOff_8(*(undefined4 *)((int)param_1 + 0x28),param_2);
    return;
  }
  if (param_2 == '\0') {
    if ((DAT_009c9e48 != (HANDLE)0x0) && (DAT_009c9e4c == param_1)) {
      DAT_009c9e44 = 1;
      WaitForSingleObject(DAT_009c9e48,0xffffffff);
      CloseHandle(DAT_009c9e48);
      DAT_009c9e44 = 0;
      DAT_009c9e48 = (HANDLE)0x0;
      DAT_009c9e4c = (LPVOID)0x0;
    }
    if (*(int *)((int)param_1 + 0x28) != 0) {
      _BinkClose_4(*(int *)((int)param_1 + 0x28));
      *(undefined4 *)((int)param_1 + 0x28) = 0;
    }
  }
  else {
    if (DAT_009c9e48 != (HANDLE)0x0) {
      if (DAT_009c9e4c == param_1) {
        return;
      }
      DAT_009c9e44 = 1;
      WaitForSingleObject(DAT_009c9e48,0xffffffff);
      CloseHandle(DAT_009c9e48);
      DAT_009c9e44 = 0;
      DAT_009c9e48 = (HANDLE)0x0;
      DAT_009c9e4c = (LPVOID)0x0;
    }
    if (*(int *)((int)param_1 + 0x28) != 0) {
      _BinkClose_4(*(int *)((int)param_1 + 0x28));
      *(undefined4 *)((int)param_1 + 0x28) = 0;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_1c,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)((int)param_1 + 0x4c));
    uVar2 = 0;
    pcVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             c_str(local_1c);
    uVar2 = _BinkOpen_8(pcVar1,uVar2);
    *(undefined4 *)((int)param_1 + 0x28) = uVar2;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    if (*(int *)((int)param_1 + 0x28) != 0) {
      _BinkSetVideoOnOff_8(*(int *)((int)param_1 + 0x28),0);
      _BinkSetVolume_12(*(undefined4 *)((int)param_1 + 0x28),0,*(undefined4 *)((int)param_1 + 0x3c))
      ;
      DAT_009c9e4c = param_1;
      DAT_009c9e48 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,(LPTHREAD_START_ROUTINE)&LAB_006473f0
                                  ,param_1,0,(LPDWORD)&param_2);
      return;
    }
  }
  return;
}


