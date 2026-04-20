/*
 * Program: BF1942_r.exe
 * Function: FUN_00742dc6
 * Entry: 00742dc6
 * Naming: address-based
 */


void FUN_00742dc6(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int local_8;
  
  local_8 = 0;
  piVar1 = (int *)(**(code **)(*DAT_00d05754 + 0x1c4))();
  iVar2 = (**(code **)(*piVar1 + 0x100))(piVar1,&local_8);
  if ((local_8 == 0) || (iVar2 < 0)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"Engine\\RendPCDX8\\PCDX8Caps.cpp");
    iVar3 = FUN_006018db(4,local_24,0x2cd,local_40);
    pcVar4 = (char *)FUN_004b299a(iVar2);
    pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                             "D3DDevice Validate failed!!!! ");
    std::operator<<(pbVar5,pcVar4);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  }
  return;
}


