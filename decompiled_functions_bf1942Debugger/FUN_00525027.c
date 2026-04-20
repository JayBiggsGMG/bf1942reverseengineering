/*
 * Program: BF1942_r.exe
 * Function: FUN_00525027
 * Entry: 00525027
 * Naming: address-based
 */


undefined4 FUN_00525027(void)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  int iVar6;
  int in_ECX;
  int iVar7;
  char *pcVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  int local_c;
  int local_8;
  
  iVar7 = (*(int *)(in_ECX + 0x80) + 1) % 0x20;
  if (iVar7 == *(int *)(in_ECX + 0x78) % 0x20) {
    uVar3 = 0;
  }
  else {
    piVar1 = (int *)(in_ECX + 0x9c + iVar7 * 4);
    if (*piVar1 == 0) {
      uVar3 = 0;
    }
    else {
      local_c = in_ECX;
      local_8 = iVar7;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_28,"BFMultiPlayer\\DownloadManager.cpp");
      iVar4 = FUN_006018db(0,local_28,0x156,local_44);
      pcVar8 = " Confirmed blockindex ";
      iVar6 = *(int *)(in_ECX + 0xc);
      pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                               "conn: ");
      pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,iVar6);
      pbVar5 = std::operator<<(pbVar5,pcVar8);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,iVar7);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
      while (iVar7 = *piVar1, *(int *)(iVar7 + 8) != 0) {
        iVar6 = 0;
        if (*(int **)(iVar7 + 4) != (int *)0x0) {
          iVar6 = **(int **)(iVar7 + 4);
        }
        piVar2 = *(int **)(iVar6 + 8);
        (**(code **)(*piVar2 + 0xc))((int *)(in_ECX + 0xc));
        (**(code **)(*piVar2 + 4))(1);
        FUN_005248ed();
      }
      if (iVar7 != 0) {
        FUN_00524685();
        thunk_FUN_00494f3a(iVar7);
      }
      *(int *)(local_c + 0x80) = local_8;
      uVar3 = 1;
    }
  }
  return uVar3;
}


