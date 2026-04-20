/*
 * Program: BF1942_r.exe
 * Function: FUN_007aa2d2
 * Entry: 007aa2d2
 * Naming: address-based
 */


void FUN_007aa2d2(int param_1)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  int *piVar2;
  int iVar3;
  int in_ECX;
  undefined4 uVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_3c,"BFMenu\\GeneralOptions.cpp");
  iVar1 = FUN_006018db(0,local_3c,0xb8,local_20);
  iVar3 = param_1;
  this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                         "setConnection: ");
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,iVar3);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  *(int *)(in_ECX + 0x28) = param_1;
  if (((DAT_00c06104 != (int *)0x0) &&
      (piVar2 = (int *)(**(code **)(*DAT_00c06104 + 8))(0x1d4c3), piVar2 != (int *)0x0)) &&
     (iVar3 = (**(code **)(*DAT_00c06104 + 8))(0x1d4c1), iVar3 == 0)) {
    iVar3 = *(int *)(in_ECX + 0x28);
    if (iVar3 == 1) {
      uVar4 = 2;
    }
    else if (iVar3 == 2) {
      uVar4 = 3;
    }
    else if (iVar3 == 3) {
      uVar4 = 4;
    }
    else {
      if (iVar3 != 4) {
        return;
      }
      uVar4 = 5;
    }
    (**(code **)(*piVar2 + 0xc))(uVar4);
  }
  return;
}


