/*
 * Program: BF1942_r.exe
 * Function: FUN_0080e3db
 * Entry: 0080e3db
 * Naming: address-based
 */


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
FUN_0080e3db(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            uint param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  char *pcVar6;
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_c4 [8];
  basic_ostream<char,struct_std::char_traits<char>_> local_bc [128];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  piVar1 = DAT_00d34f40;
  if (DAT_00d34f40 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"AI\\AIConsole.cpp");
    iVar3 = FUN_006018db(2,local_3c,0x389,local_20);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                    "Error while getVehicleName: No active pathfinding");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    pcVar6 = (char *)0x0;
  }
  else {
    uVar4 = (**(code **)(*DAT_00d34f40 + 0xc))();
    if (param_2 < uVar4) {
      std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_c4,3)
      ;
      pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (**(code **)(*piVar1 + 0x18))(param_2);
      std::operator<<(local_bc,pbVar5);
      cVar2 = (**(code **)(*piVar1 + 0x10))(param_2);
      if (cVar2 == '\0') {
        std::operator<<(local_bc," (Not used)");
      }
      std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::str
                (local_c4);
      std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      _vbase_destructor_(local_c4);
      return param_1;
    }
    pcVar6 = "Invalid vehicle id";
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1,pcVar6);
  return param_1;
}


