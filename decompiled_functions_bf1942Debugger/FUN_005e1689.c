/*
 * Program: BF1942_r.exe
 * Function: FUN_005e1689
 * Entry: 005e1689
 * Naming: address-based
 */


void FUN_005e1689(int *param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar6;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar7;
  int *in_ECX;
  char *pcVar8;
  char *pcVar9;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [32];
  
  piVar1 = param_1 + 0x80;
  iVar3 = (**(code **)(*piVar1 + 0x10))();
  if (*(int *)(iVar3 + 0x14) != 0) {
    iVar3 = *in_ECX;
    uVar4 = (**(code **)(*piVar1 + 0x10))();
    cVar2 = (**(code **)(iVar3 + 0x18))(uVar4);
    if (cVar2 == '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_24,"Engine\\WorldObjTemplLod\\LodObject.cpp");
      iVar3 = FUN_006018db(2,local_24,0x2d,local_40);
      pcVar9 = "\"";
      pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (**(code **)(*param_1 + 0x14))();
      pcVar8 = "\" when creating object of template \"";
      pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (**(code **)(*piVar1 + 0x10))();
      pbVar7 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                               "Couldn\'t create lod selector \"");
      pbVar7 = std::operator<<(pbVar7,pbVar6);
      pbVar7 = std::operator<<(pbVar7,pcVar8);
      pbVar7 = std::operator<<(pbVar7,pbVar5);
      std::operator<<(pbVar7,pcVar9);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    }
  }
  return;
}


