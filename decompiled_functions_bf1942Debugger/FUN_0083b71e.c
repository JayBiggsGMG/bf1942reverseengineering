/*
 * Program: BF1942_r.exe
 * Function: FUN_0083b71e
 * Entry: 0083b71e
 * Naming: address-based
 */


void FUN_0083b71e(int *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float *pfVar6;
  float *in_ECX;
  float *in_EDX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  iVar5 = (**(code **)(*param_1 + 0x9c))();
  if (iVar5 == 3) {
    in_EDX[1] = -0.7;
    *in_EDX = 0.0;
  }
  else {
    iVar5 = (**(code **)(*param_1 + 0x9c))();
    if (iVar5 != 2) {
      iVar5 = (**(code **)(*param_1 + 0x9c))();
      if (iVar5 != 1) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_3c,"AIBot\\BotMain.cpp");
        iVar5 = FUN_006018db(4,local_3c,0x530,local_20);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                        "Unknown pose");
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
        goto LAB_0083b7e2;
      }
    }
    *in_EDX = 0.0;
    in_EDX[1] = 0.0;
  }
  in_EDX[2] = 0.0;
LAB_0083b7e2:
  pfVar6 = (float *)(**(code **)(*param_1 + 0x18))();
  fVar1 = pfVar6[1];
  fVar2 = in_EDX[1];
  fVar3 = pfVar6[2];
  fVar4 = in_EDX[2];
  *in_ECX = *pfVar6 + *in_EDX;
  in_ECX[2] = fVar3 + fVar4;
  in_ECX[1] = fVar1 + fVar2;
  return;
}


