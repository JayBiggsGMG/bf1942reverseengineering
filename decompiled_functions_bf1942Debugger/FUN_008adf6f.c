/*
 * Program: BF1942_r.exe
 * Function: FUN_008adf6f
 * Entry: 008adf6f
 * Naming: address-based
 */


void FUN_008adf6f(int param_1,int *param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_100 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_e4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_c8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_ac [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_90 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_74 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  iVar2 = param_4;
  piVar1 = param_2;
  piVar3 = (int *)FUN_008adcae(&param_4,&param_2);
  iVar4 = *piVar3;
  if ((iVar4 != *(int *)(iVar2 + 4)) &&
     ((*(int *)(iVar4 + 0x14) == -1 || (*(int *)(iVar4 + 0x14) == param_3)))) {
    if (*(int *)(iVar4 + 0x10) <= param_1) {
      param_1 = *(int *)(iVar4 + 0x10);
    }
    if (*(int *)(in_ECX + 0x28) < param_1) {
      param_1 = *(int *)(in_ECX + 0x28);
    }
    (**(code **)(*piVar1 + 0x14))(param_1,local_20);
    if (param_1 != 0) {
      if (param_1 == 1) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_90,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_58,"AIPlanInterpreter\\BAPDebugger.cpp");
        iVar4 = FUN_006018db(0,local_58,0xf3,local_90);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                        local_20);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
        this = local_90;
      }
      else if (param_1 == 2) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_100,"AIPlanInterpreter\\BAPDebugger.cpp");
        iVar4 = FUN_006018db(4,local_100,0xf8,local_3c);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                        local_20);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_100);
        this = local_3c;
      }
      else if (param_1 == 3) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_ac,"false");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_c8,"AIPlanInterpreter\\BAPDebugger.cpp");
        iVar4 = FUN_006018db(3,local_c8,0xfd,local_ac);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                        local_20);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_c8);
        this = local_ac;
      }
      else {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_74,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_e4,"AIPlanInterpreter\\BAPDebugger.cpp");
        iVar4 = FUN_006018db(0,local_e4,0x102,local_74);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                        "Unknown debug level.");
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_e4);
        this = local_74;
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(this);
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return;
}


