/*
 * Program: BF1942_r.exe
 * Function: FUN_004df0ce
 * Entry: 004df0ce
 * Naming: address-based
 */


undefined4 FUN_004df0ce(int param_1,int param_2)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int local_8;
  
  while( true ) {
    iVar4 = param_2;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"BFMultiPlayer\\GameServer.cpp");
    iVar1 = FUN_006018db(2,local_24,0x52c,local_40);
    pcVar5 = " type ";
    iVar3 = param_1;
    pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                             "SetConnectionType for client ");
    pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,iVar3);
    std::operator<<(pbVar2,pcVar5);
    thunk_FUN_004302ea();
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    iVar3 = FUN_004dd55a(param_1);
    if ((iVar4 == 6) || (iVar3 == 0)) break;
    param_2 = *(int *)(local_8 + 0x5e8);
    if (iVar4 <= *(int *)(local_8 + 0x5e8)) {
      FUN_004f5d14(iVar4);
      iVar4 = iVar4 * 0x18;
      *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)(&DAT_00bfc5c4 + iVar4);
      *(undefined4 *)(iVar3 + 0x10) = *(undefined4 *)(&DAT_00bfc5cc + iVar4);
      *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)(&DAT_00bfc5c4 + iVar4);
      FUN_004dc2eb();
      return 1;
    }
  }
  return 0;
}


