/*
 * Program: BF1942_r.exe
 * Function: FUN_006293cc
 * Entry: 006293cc
 * Naming: address-based
 */


undefined4 FUN_006293cc(void)

{
  undefined4 uVar1;
  int iVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  uint uVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_EDX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *extraout_var;
  char *pcVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *extraout_var_00;
  undefined4 *puVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  undefined4 local_c;
  char local_5;
  
  iVar2 = *DAT_00c4ff20;
  puVar7 = &local_c;
  uVar1 = std::operator+((char *)local_28,
                         (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          *)"dice.ref2.geom.GeometryTemplate.");
  local_5 = (**(code **)(iVar2 + 0x20))(uVar1,puVar7);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
  if (local_5 == '\0') {
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*DAT_00c54414 + 0x74))();
    uVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::size
                      (pbVar3);
    if (uVar5 == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_28,"Engine\\Geom\\Module.cpp");
      iVar2 = FUN_006018db(1,local_28,0xa9,local_44);
      pcVar6 = " not found. create fails!";
      pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                               "GeometryTemplate type:");
      pbVar4 = std::operator<<(pbVar4,extraout_var_00);
      std::operator<<(pbVar4,pcVar6);
    }
    else {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_28,"Engine\\Geom\\Module.cpp");
      iVar2 = FUN_006018db(4,local_28,0xad,local_44);
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (**(code **)(*DAT_00c54414 + 0x74))();
      pcVar6 = " not found. File that fails:";
      pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                               "GeometryTemplate type:");
      pbVar4 = std::operator<<(pbVar4,extraout_var);
      pbVar4 = std::operator<<(pbVar4,pcVar6);
      std::operator<<(pbVar4,pbVar3);
    }
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    pbVar3 = local_44;
  }
  else {
    iVar2 = (**(code **)(*DAT_00c54450 + 0x10))(local_c);
    if (iVar2 != 0) {
      return 0;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_44,"Engine\\Geom\\Module.cpp");
    iVar2 = FUN_006018db(2,local_44,0xa2,local_28);
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*DAT_00c54414 + 0x74))();
    pcVar6 = " found. create fails. ";
    pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                             "------------- GeometryTemplate:");
    pbVar4 = std::operator<<(pbVar4,in_EDX);
    pbVar4 = std::operator<<(pbVar4,pcVar6);
    std::operator<<(pbVar4,pbVar3);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
    pbVar3 = local_28;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar3);
  return 0;
}


