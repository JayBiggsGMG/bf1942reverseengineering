/*
 * Program: BF1942_r.exe
 * Function: FUN_008ce0e5
 * Entry: 008ce0e5
 * Naming: address-based
 */


void FUN_008ce0e5(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  char *pcVar9;
  int iVar10;
  char *pcVar11;
  int iVar12;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_54 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  undefined1 local_1c [12];
  int local_10;
  int local_c;
  float local_8;
  
  local_8 = (float)(DAT_00d34b7c + -1);
  local_c = FUN_00921ea8();
  iVar1 = FUN_00921ea8();
  iVar2 = FUN_00921ea8();
  iVar3 = FUN_00921ea8();
  if ((((local_c < 0) || (iVar1 < 0)) || (iVar2 < 0)) || (iVar3 < 0)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_38,"x0 >= 0 && y0 >= 0 && x1 >= 0 && y1 >= 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_54,"AIPathFinding\\LocalMap.cpp");
    iVar4 = FUN_006018db(3,local_54,0x4fe,local_38);
    pcVar11 = " y1 = ";
    pcVar9 = " x1 = ";
    pcVar7 = " y0 = ";
    iVar6 = local_c;
    iVar8 = iVar1;
    iVar10 = iVar2;
    iVar12 = iVar3;
    pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                             "Out of range: x0 = ");
    pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,iVar6);
    pbVar5 = std::operator<<(pbVar5,pcVar7);
    pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,iVar8);
    pbVar5 = std::operator<<(pbVar5,pcVar9);
    pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,iVar10);
    pbVar5 = std::operator<<(pbVar5,pcVar11);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,iVar12);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
  }
  FUN_008cb821(*(undefined4 *)(local_10 + 0x48),param_3,param_4);
  FUN_008cbff7(local_1c);
  FUN_008cce8a(local_c,iVar1,iVar2,iVar3);
  return;
}


