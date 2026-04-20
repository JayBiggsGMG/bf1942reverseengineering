/*
 * Program: BF1942_r.exe
 * Function: FUN_004c5559
 * Entry: 004c5559
 * Naming: address-based
 */


undefined4 FUN_004c5559(void)

{
  int iVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  undefined4 uVar4;
  int iVar5;
  int in_ECX;
  int iVar6;
  char *pcVar7;
  _func_basic_ostream<char,struct_std::char_traits<char>_>_ptr_basic_ostream<char,struct_std::char_traits<char>_>_ptr
  *p_Var8;
  undefined4 uVar9;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  iVar6 = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_3c,"Matchmaking\\GameSpyJoin\\GameSpyJoin.cpp");
  iVar1 = FUN_006018db(0,local_3c,0x12f,local_20);
  p_Var8 = endl_exref;
  iVar2 = FUN_004ce75a();
  pcVar7 = "Servers: ";
  iVar5 = *(int *)(in_ECX + 100);
  pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                           "Iterator: ");
  pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,iVar5);
  pbVar3 = std::operator<<(pbVar3,pcVar7);
  pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,iVar2);
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,p_Var8);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  while( true ) {
    iVar5 = FUN_004ce75a();
    if ((iVar5 <= *(int *)(in_ECX + 100)) || (0x31 < iVar6)) break;
    FUN_004ce731();
    iVar5 = FUN_004c1ac6();
    if (iVar5 != 0) {
      iVar6 = iVar6 + 1;
      pcVar7 = (char *)FUN_004c1b66();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,pcVar7);
      uVar4 = FUN_004c1b71();
      uVar9 = 1;
      iVar5 = FUN_004ce75a(1);
      FUN_004be618(local_20,uVar4,iVar5 + 1000000,uVar9);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    }
    *(int *)(in_ECX + 100) = *(int *)(in_ECX + 100) + 1;
  }
  iVar5 = FUN_004ce75a();
  if (iVar5 <= *(int *)(in_ECX + 100)) {
    *(undefined4 *)(in_ECX + 0x60) = 0;
  }
  return *(undefined4 *)(in_ECX + 0x60);
}


