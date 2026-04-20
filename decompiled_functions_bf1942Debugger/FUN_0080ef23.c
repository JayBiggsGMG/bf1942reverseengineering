/*
 * Program: BF1942_r.exe
 * Function: FUN_0080ef23
 * Entry: 0080ef23
 * Naming: address-based
 */


void FUN_0080ef23(uint param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this_00;
  char *pcVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  piVar2 = DAT_00d34f44;
  piVar1 = DAT_00d34f40;
  if ((DAT_00d34f44 == (int *)0x0) || (DAT_00d34f40 == (int *)0x0)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"AI\\AIConsole.cpp");
    iVar5 = FUN_006018db(2,local_20,0x454,local_3c);
    pcVar6 = "Error while setSpawnpoints: No active pathfinding";
  }
  else {
    uVar4 = (**(code **)(*DAT_00d34f40 + 0xc))();
    if (uVar4 <= param_1) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"AI\\AIConsole.cpp");
      iVar5 = FUN_006018db(2,local_3c,0x45a,local_20);
      this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                             "Invalid vehicle number: ");
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,param_1);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      this_00 = local_20;
      goto LAB_0080f079;
    }
    cVar3 = (**(code **)(*piVar1 + 0x10))(param_1);
    if (cVar3 != '\0') {
      (**(code **)(*piVar2 + 0x54))(param_1,param_2);
      return;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"AI\\AIConsole.cpp");
    iVar5 = FUN_006018db(2,local_20,0x460,local_3c);
    pcVar6 = "Vehicle is not used";
  }
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),pcVar6);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  this_00 = local_3c;
LAB_0080f079:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(this_00);
  return;
}


