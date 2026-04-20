/*
 * Program: BF1942_r.exe
 * Function: FUN_00890545
 * Entry: 00890545
 * Naming: address-based
 */


bool FUN_00890545(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  int in_ECX;
  bool bVar5;
  char *pcVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  undefined1 local_8 [4];
  
  piVar2 = (int *)FUN_00619910(local_8,&param_1);
  iVar1 = *piVar2;
  bVar5 = iVar1 != *(int *)(in_ECX + 0xf0);
  if (bVar5) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"AIStrategic\\SAI.cpp");
    iVar3 = FUN_006018db(0,local_24,0x409,local_40);
    pcVar6 = " is found dead.";
    pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                       ((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),param_1
                       );
    std::operator<<(pbVar4,pcVar6);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    FUN_0061918c(&param_1,iVar1);
  }
  return bVar5;
}


