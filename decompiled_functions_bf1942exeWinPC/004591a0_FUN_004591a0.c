// Function: FUN_004591a0
// Address: 004591a0


undefined4 __fastcall FUN_004591a0(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  HANDLE hThread;
  undefined4 uStack_6c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_24 [36];
  
  if (*(char *)(param_1 + 1) == '\0') {
    iVar2 = FUN_0045baf0();
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_00601300();
    }
    *param_1 = uVar3;
    cVar1 = FUN_00601240();
    if (cVar1 != '\0') {
      iVar2 = *DAT_009bfdc0;
      (**(code **)(**(int **)(DAT_00971eac + 0xc4) + 0x3c))();
      cVar1 = (**(code **)(iVar2 + 4))();
      if (cVar1 != '\0') {
        FUN_00537330();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &stack0xffffffc0,"ROOT/");
        FUN_007fa1a0();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &stack0xffffffc0);
        *(undefined1 *)(param_1 + 1) = 1;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &uStack_6c,"Default");
        FUN_007f9870();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &uStack_6c,"Menu");
        FUN_007f9870();
        uStack_6c = 0x459280;
        hThread = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,(LPTHREAD_START_ROUTINE)&LAB_004590d0,
                               param_1,0,(LPDWORD)&stack0xffffffbc);
        param_1[0x12] = hThread;
        SetThreadPriority(hThread,1);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &stack0xffffffc0,"VoiceManager_update_thread");
        FUN_005aad60();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   &stack0xffffffc0);
        DAT_00a8fcd4 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
        return 1;
      }
    }
  }
  return 0;
}


