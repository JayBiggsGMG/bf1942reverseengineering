/*
 * Program: BF1942_r.exe
 * Function: FUN_005fbf07
 * Entry: 005fbf07
 * Naming: address-based
 */


int * FUN_005fbf07(undefined4 param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  iVar2 = *in_ECX;
  if (param_3 < 0) {
    param_3 = 0;
    while (iVar2 = (**(code **)(iVar2 + 0x18))(param_3), iVar2 != 0) {
      iVar2 = *in_ECX;
      param_3 = param_3 + 1;
    }
  }
  else {
    iVar2 = (**(code **)(iVar2 + 0x18))(param_3);
    if (iVar2 != 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"Engine\\WorldPlayer\\PlayerManager.cpp");
      iVar2 = FUN_006018db(2,local_3c,0x100,local_20);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                      "player id already exists");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
      return (int *)0x0;
    }
  }
  cVar1 = FUN_005fbe87(param_2);
  if (cVar1 == '\0') {
    piVar3 = (int *)(**(code **)(*DAT_00c4ff20 + 0x28))(param_1,0xc3e6,0);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x14))(param_2);
      (**(code **)(*piVar3 + 0x48))(param_3);
      (**(code **)(*in_ECX + 0xc))(piVar3);
      return piVar3;
    }
  }
  else {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"Engine\\WorldPlayer\\PlayerManager.cpp");
    iVar2 = FUN_006018db(2,local_20,0x117,local_3c);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                    "player name already exists");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  }
  (**(code **)(*in_ECX + 0x54))(0);
  return (int *)0x0;
}


