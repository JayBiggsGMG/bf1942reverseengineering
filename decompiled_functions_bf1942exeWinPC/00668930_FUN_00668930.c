// Function: FUN_00668930
// Address: 00668930


undefined4 __thiscall FUN_00668930(LPVOID param_1,char *param_2,int param_3)

{
  int *piVar1;
  HANDLE pvVar2;
  int iVar3;
  int nPriority;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_f8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_dc [220];
  
  pvVar2 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,(LPTHREAD_START_ROUTINE)&LAB_006688c0,param_1,0
                        ,(LPDWORD)(*(int *)((int)param_1 + 4) + 4));
  **(undefined4 **)((int)param_1 + 4) = pvVar2;
  piVar1 = *(int **)((int)param_1 + 4);
  if (*piVar1 != 0) {
    *(undefined1 *)(piVar1 + 2) = 1;
    if (param_3 != 2) {
      nPriority = 0;
      switch(param_3) {
      case 0:
        nPriority = -0xf;
        break;
      case 1:
        nPriority = -1;
        break;
      default:
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc,"");
        iVar3 = FUN_005821a0(4,local_dc,0,local_f8);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                        "unknown thread priority");
        FUN_00582270();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_dc);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8);
        break;
      case 3:
        nPriority = 1;
        break;
      case 4:
        nPriority = 0xf;
      }
      SetThreadPriority((HANDLE)**(undefined4 **)((int)param_1 + 4),nPriority);
    }
    if (param_2 != (char *)0x0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8,param_2)
      ;
      FUN_005aad60(**(undefined4 **)((int)param_1 + 4),(*(undefined4 **)((int)param_1 + 4))[1],
                   local_f8);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_f8);
    }
    return 1;
  }
  *(undefined1 *)(piVar1 + 2) = 0;
  return 0;
}


