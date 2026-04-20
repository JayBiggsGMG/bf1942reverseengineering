/*
 * Program: BF1942_r.exe
 * Function: FUN_00642f69
 * Entry: 00642f69
 * Naming: address-based
 */


undefined4 FUN_00642f69(char *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  HANDLE pvVar3;
  int iVar4;
  BOOL BVar5;
  undefined4 uVar6;
  LPVOID in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  iVar4 = param_2;
  if (*(char *)(*(int *)((int)in_ECX + 4) + 8) != '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"!m_impl->m_started");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"Engine\\Core\\Threading_win32.cpp");
    iVar2 = FUN_006018db(3,local_3c,0x50,local_20);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                    "sanity check: attempt to run thread twice");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  pvVar3 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,(LPTHREAD_START_ROUTINE)&LAB_00642e36,in_ECX,0,
                        (LPDWORD)(*(int *)((int)in_ECX + 4) + 4));
  **(undefined4 **)((int)in_ECX + 4) = pvVar3;
  piVar1 = *(int **)((int)in_ECX + 4);
  if (*piVar1 == 0) {
    *(undefined1 *)(piVar1 + 2) = 0;
    uVar6 = 0;
  }
  else {
    *(undefined1 *)(piVar1 + 2) = 1;
    if (param_2 != 2) {
      param_2 = 0;
      if (iVar4 == 0) {
        param_2 = -0xf;
      }
      else if (iVar4 == 1) {
        param_2 = -1;
      }
      else if (iVar4 == 3) {
        param_2 = 1;
      }
      else if (iVar4 == 4) {
        param_2 = 0xf;
      }
      else {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_20,"Engine\\Core\\Threading_win32.cpp");
        iVar4 = FUN_006018db(4,local_20,0x6b,local_3c);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                        "unknown thread priority");
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      }
      BVar5 = SetThreadPriority((HANDLE)**(undefined4 **)((int)in_ECX + 4),param_2);
      if (BVar5 == 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_20,"Engine\\Core\\Threading_win32.cpp");
        iVar4 = FUN_006018db(2,local_20,0x6f,local_3c);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                        "failed to change thread priority");
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      }
    }
    if (param_1 != (char *)0x0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,param_1)
      ;
      FUN_0061a7e8(**(undefined4 **)((int)in_ECX + 4),(*(undefined4 **)((int)in_ECX + 4))[1],
                   local_20);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    }
    uVar6 = 1;
  }
  return uVar6;
}


