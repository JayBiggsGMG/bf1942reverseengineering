/*
 * Program: BF1942_r.exe
 * Function: FUN_0080e8fc
 * Entry: 0080e8fc
 * Naming: address-based
 */


void FUN_0080e8fc(uint param_1,undefined4 param_2)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this_00;
  char *pcVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  piVar1 = DAT_00d34f44;
  if ((DAT_00d34f44 == (int *)0x0) || (DAT_00d34f40 == (int *)0x0)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"AI\\AIConsole.cpp");
    iVar4 = FUN_006018db(2,local_20,999,local_3c);
    pcVar5 = "Error while setSmoothing: No active pathfinding";
  }
  else {
    uVar3 = (**(code **)(*DAT_00d34f40 + 0xc))();
    if (uVar3 <= param_1) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"AI\\AIConsole.cpp");
      iVar4 = FUN_006018db(2,local_3c,0x3ed,local_20);
      this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                             "Invalid vehicle number: ");
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,param_1);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      this_00 = local_20;
      goto LAB_0080ea4f;
    }
    cVar2 = (**(code **)(*piVar1 + 0x1c))(param_1);
    if (cVar2 != '\0') {
      (**(code **)(*piVar1 + 0x44))(param_1,param_2);
      return;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"AI\\AIConsole.cpp");
    iVar4 = FUN_006018db(2,local_20,0x3f2,local_3c);
    pcVar5 = "Vehicle is not used";
  }
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),pcVar5);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  this_00 = local_3c;
LAB_0080ea4f:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(this_00);
  return;
}


