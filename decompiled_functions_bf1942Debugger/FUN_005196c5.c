/*
 * Program: BF1942_r.exe
 * Function: FUN_005196c5
 * Entry: 005196c5
 * Naming: address-based
 */


bool FUN_005196c5(int param_1)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar2;
  int in_ECX;
  int iVar3;
  bool bVar4;
  char *pcVar5;
  uchar uVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  iVar3 = 0;
  do {
    iVar3 = iVar3 + 1;
  } while ((1 << ((byte)iVar3 & 0x1f)) - 1U < 0x40);
  FUN_00603903(*(undefined4 *)(in_ECX + 0xc),iVar3);
  iVar3 = 0;
  do {
    iVar3 = iVar3 + 1;
  } while ((1 << ((byte)iVar3 & 0x1f)) - 1U < 0x40);
  FUN_00603903(*(undefined1 *)(in_ECX + 0x110),iVar3);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_3c,"BFMultiPlayer\\GameEventManager.cpp");
  iVar1 = FUN_006018db(0,local_3c,0x3c,local_20);
  uVar6 = *(uchar *)(in_ECX + 0x110);
  pcVar5 = " datasize ";
  iVar3 = *(int *)(in_ECX + 0xc);
  pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                           "serializing general event ");
  pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,iVar3);
  pbVar2 = std::operator<<(pbVar2,pcVar5);
  std::operator<<(pbVar2,uVar6);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  FUN_006035fe(in_ECX + 0x10,(uint)*(byte *)(in_ECX + 0x110) << 3);
  bVar4 = *(char *)(param_1 + 0x20) == '\0';
  if (!bVar4) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined1 *)(param_1 + 0x20) = 0;
  }
  return bVar4;
}


