/*
 * Program: BF1942_r.exe
 * Function: FUN_00573bc8
 * Entry: 00573bc8
 * Naming: address-based
 */


bool FUN_00573bc8(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  short sVar2;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar6;
  int *in_ECX;
  int iVar7;
  char *pcVar8;
  char *pcVar9;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [12];
  undefined1 local_14 [4];
  int local_10;
  int local_c;
  undefined4 local_8;
  
  sVar2 = FUN_006ad175(param_2);
  iVar7 = (int)sVar2;
  if (iVar7 == -1) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"WorldObjTemplBF\\BFSoldier.cpp");
    piVar1 = *(int **)(param_1 + 0x4c);
    iVar3 = FUN_006018db(4,local_20,0x116d,local_3c);
    pcVar9 = "\"";
    FUN_006b451b(param_2);
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_006b43b2(param_2);
    pcVar8 = " bone not found: \"";
    pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*piVar1 + 0x14))();
    pbVar6 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                             "addKitPart: ");
    pbVar6 = std::operator<<(pbVar6,pbVar5);
    pbVar6 = std::operator<<(pbVar6,pcVar8);
    pbVar6 = std::operator<<(pbVar6,pbVar4);
    std::operator<<(pbVar6,pcVar9);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  }
  else {
    (**(code **)(*in_ECX + 0x7c))(param_1);
    local_8 = param_3;
    local_10 = param_1;
    local_c = iVar7;
    FUN_00571ce1(local_14);
  }
  return iVar7 != -1;
}


