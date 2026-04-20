/*
 * Program: BF1942_r.exe
 * Function: FUN_007ff35f
 * Entry: 007ff35f
 * Naming: address-based
 */


int * FUN_007ff35f(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (*(char *)((int)in_ECX + 0x19) == '\0') {
    if ((char)in_ECX[6] == '\0') {
      iVar1 = FUN_007fec36(0x54);
      if (iVar1 != 0) {
        FUN_008480f1(in_ECX,param_1,param_2);
      }
      piVar2 = (int *)FUN_007ff187();
    }
    else {
      iVar1 = FUN_007fec36(0x4c);
      if (iVar1 != 0) {
        FUN_00848480(in_ECX,param_1,param_2);
      }
      piVar2 = (int *)FUN_007ff111();
    }
  }
  else if ((char)in_ECX[6] == '\0') {
    iVar1 = FUN_007fec36(0x48);
    if (iVar1 != 0) {
      FUN_00848660(in_ECX,param_1,param_2);
    }
    piVar2 = (int *)FUN_007ff273();
  }
  else {
    iVar1 = FUN_007fec36(0x40);
    if (iVar1 != 0) {
      FUN_00848a34(in_ECX,param_1,param_2);
    }
    piVar2 = (int *)FUN_007ff1fd();
  }
  if (*in_ECX != 0) {
    param_2 = 0;
    do {
      if (*(int **)(param_2 + *in_ECX) != (int *)0x0) {
        iVar1 = (**(code **)(**(int **)(param_2 + *in_ECX) + 4))(piVar2);
        if (iVar1 == 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_20,"plugIn != 0");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_3c,"AIKnowledge\\AITemplate.cpp");
          iVar3 = FUN_006018db(3,local_3c,0x7c,local_20);
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                          "Failed to create plugIn.");
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
        }
        (**(code **)(*piVar2 + 0x98))(iVar1);
      }
      param_2 = param_2 + 4;
    } while (param_2 < 0x18);
  }
  return piVar2;
}


