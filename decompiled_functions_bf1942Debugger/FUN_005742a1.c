/*
 * Program: BF1942_r.exe
 * Function: FUN_005742a1
 * Entry: 005742a1
 * Naming: address-based
 */


void FUN_005742a1(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_1,undefined4 param_2)

{
  short sVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [12];
  int local_14 [2];
  int local_c;
  undefined4 local_8;
  
  if (*(int *)(in_ECX + 0x334) == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"WorldObjTemplBF\\BFSoldier.cpp");
    iVar2 = FUN_006018db(2,local_20,0x1327,local_3c);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                    "Skeleton not loaded");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    pbVar6 = local_3c;
  }
  else {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58,param_1);
    for (pcVar3 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::c_str(local_58); *pcVar3 != '\0'; pcVar3 = pcVar3 + 1) {
      if (*pcVar3 == '_') {
        *pcVar3 = ' ';
      }
    }
    pbVar6 = local_58;
    FUN_006b451b(pbVar6);
    uVar4 = FUN_006b4370(pbVar6);
    sVar1 = FUN_006ad175(uVar4);
    if (sVar1 == -1) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"WorldObjTemplBF\\BFSoldier.cpp");
      iVar2 = FUN_006018db(2,local_3c,0x1334,local_20);
      pcVar3 = "\" not found";
      pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                               "Skeleton part \"");
      pbVar5 = std::operator<<(pbVar5,param_1);
      std::operator<<(pbVar5,pcVar3);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    }
    else {
      local_c = (int)sVar1;
      local_14[0] = (**(code **)(*(int *)(in_ECX + 0x1e4) + 0x14))();
      local_14[0] = local_14[0] + -1;
      local_8 = param_2;
      FUN_00571ce1(local_14);
    }
    pbVar6 = local_58;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar6);
  return;
}


