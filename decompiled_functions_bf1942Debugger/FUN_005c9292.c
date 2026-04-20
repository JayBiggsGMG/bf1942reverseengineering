/*
 * Program: BF1942_r.exe
 * Function: FUN_005c9292
 * Entry: 005c9292
 * Naming: address-based
 */


void FUN_005c9292(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_1)

{
  short sVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_64 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  int local_10 [2];
  int local_8;
  
  if (*(int *)(in_ECX + 0x24c) == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_2c,"WorldObjTemplBF\\AnimatedBundle.cpp");
    iVar2 = FUN_006018db(2,local_2c,0x205,local_48);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                    "Skeleton not loaded");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    pbVar6 = local_48;
  }
  else {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_64,param_1);
    for (pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::c_str(local_64); *pcVar3 != '\0'; pcVar3 = pcVar3 + 1) {
      if (*pcVar3 == '_') {
        *pcVar3 = ' ';
      }
    }
    pbVar6 = local_64;
    FUN_006b451b(pbVar6);
    uVar4 = FUN_006b4370(pbVar6);
    sVar1 = FUN_006ad175(uVar4);
    if (sVar1 == -1) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_48,"WorldObjTemplBF\\AnimatedBundle.cpp");
      iVar2 = FUN_006018db(2,local_48,0x213,local_2c);
      pcVar3 = "\" not found";
      pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                               "Skeleton part \"");
      pbVar5 = std::operator<<(pbVar5,param_1);
      std::operator<<(pbVar5,pcVar3);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    }
    else {
      local_8 = (int)sVar1;
      local_10[0] = (**(code **)(*(int *)(in_ECX + 0x1e4) + 0x14))();
      local_10[0] = local_10[0] + -1;
      FUN_005c8d84(local_10);
    }
    pbVar6 = local_64;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar6);
  return;
}


