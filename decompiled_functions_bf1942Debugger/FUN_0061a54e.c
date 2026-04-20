/*
 * Program: BF1942_r.exe
 * Function: FUN_0061a54e
 * Entry: 0061a54e
 * Naming: address-based
 */


void FUN_0061a54e(void)

{
  char cVar1;
  int iVar2;
  HANDLE hProcess;
  BOOL BVar3;
  undefined8 *in_ECX;
  undefined8 uVar4;
  longlong lVar5;
  _FILETIME *lpCreationTime;
  _FILETIME *lpExitTime;
  _FILETIME *lpKernelTime;
  _FILETIME *lpUserTime;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_80 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_64 [28];
  _FILETIME local_48;
  _FILETIME local_40;
  _FILETIME local_38;
  _FILETIME local_30;
  _FILETIME local_28;
  _FILETIME local_20;
  _FILETIME local_18;
  _FILETIME local_10;
  int local_8;
  
  cVar1 = *(char *)((int)in_ECX + 0x24c9);
  if ((*(char *)(in_ECX + 0x499) != cVar1) && (cVar1 != '\0')) {
    FUN_0061a208();
  }
  cVar1 = *(char *)((int)in_ECX + 0x24c9);
  *(char *)(in_ECX + 0x499) = cVar1;
  if (cVar1 != '\0') {
    if ((*(int *)(in_ECX + 0x498) != 0) || (*(int *)(in_ECX + 0x490) != 0x200)) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_80,"m_stackDepth == 0 && m_currentTimerId[m_stackDepth] == NoTimerId");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_64,"Engine\\Core\\Profiler.cpp");
      iVar2 = FUN_006018db(3,local_64,0xdf,local_80);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                      "Faulty start of the global timer!");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_80);
    }
    *(undefined4 *)((int)in_ECX + (*(int *)(in_ECX + 0x498) + 0x920) * 4) = 0;
    uVar4 = FUN_006178ac();
    *(int *)(in_ECX + 6) = *(int *)(in_ECX + 6) + 1;
    lpUserTime = &local_10;
    lpKernelTime = &local_20;
    lpExitTime = &local_30;
    lpCreationTime = &local_48;
    *in_ECX = uVar4;
    hProcess = GetCurrentProcess();
    BVar3 = GetProcessTimes(hProcess,lpCreationTime,lpExitTime,lpKernelTime,lpUserTime);
    if (BVar3 != 0) {
      lVar5 = __allmul(local_20.dwHighDateTime,0,0,1);
      in_ECX[0x49e] = lVar5 + (ulonglong)local_20.dwLowDateTime;
      lVar5 = __allmul(local_10.dwHighDateTime,0,0,1);
      in_ECX[0x49f] = lVar5 + (ulonglong)local_10.dwLowDateTime;
    }
    local_8 = **(int **)((int)in_ECX + 0x2534);
    if ((int *)local_8 != *(int **)((int)in_ECX + 0x2534)) {
      do {
        iVar2 = local_8;
        BVar3 = GetThreadTimes(*(HANDLE *)(local_8 + 0x10),&local_38,&local_40,&local_18,&local_28);
        if (BVar3 != 0) {
          lVar5 = __allmul(local_18.dwHighDateTime,0,0,1);
          *(ulonglong *)(iVar2 + 0x38) = lVar5 + (ulonglong)local_18.dwLowDateTime;
          lVar5 = __allmul(local_28.dwHighDateTime,0,0,1);
          *(ulonglong *)(iVar2 + 0x40) = lVar5 + (ulonglong)local_28.dwLowDateTime;
        }
        thunk_FUN_0047424a();
      } while (local_8 != *(int *)((int)in_ECX + 0x2534));
    }
  }
  return;
}


