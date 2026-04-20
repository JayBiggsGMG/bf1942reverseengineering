/*
 * Program: BF1942_r.exe
 * Function: FUN_005cc16f
 * Entry: 005cc16f
 * Naming: address-based
 */


void FUN_005cc16f(undefined4 param_1)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar6;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar7;
  char *pcVar8;
  char *pcVar9;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int local_8;
  
  piVar1 = *(int **)(in_ECX + 0x4c);
  *(undefined4 *)(in_ECX + 0x11c) = param_1;
  FUN_005bcd3f(&local_8,&param_1);
  if (local_8 == piVar1[0x83]) {
    param_1 = 0;
    piVar3 = (int *)FUN_005bcd3f(&local_8,&param_1);
    local_8 = *piVar3;
  }
  if (local_8 != piVar1[0x83]) {
    pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (local_8 + 0x10);
    cVar2 = FUN_0057b616();
    if (cVar2 == '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_24,"WorldObjTemplBF\\KitPart.cpp");
      iVar4 = FUN_006018db(2,local_24,0x29,local_40);
      pcVar9 = "\"";
      pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (**(code **)(*piVar1 + 0x14))();
      pcVar8 = "\" when creating object of template \"";
      pbVar6 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                               "Couldn\'t create geometry \"");
      pbVar6 = std::operator<<(pbVar6,pbVar7);
      pbVar6 = std::operator<<(pbVar6,pcVar8);
      pbVar6 = std::operator<<(pbVar6,pbVar5);
      std::operator<<(pbVar6,pcVar9);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    }
  }
  return;
}


