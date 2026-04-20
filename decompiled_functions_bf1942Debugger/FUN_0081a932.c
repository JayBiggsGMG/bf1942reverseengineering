/*
 * Program: BF1942_r.exe
 * Function: FUN_0081a932
 * Entry: 0081a932
 * Naming: address-based
 */


undefined4 FUN_0081a932(void)

{
  int *piVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  int in_ECX;
  undefined4 uVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  char *pcVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  undefined1 local_8 [4];
  
  piVar1 = (int *)FUN_00819f9b(local_8,&stack0x00000004);
  if (*piVar1 == *(int *)(in_ECX + 0x60)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"AI\\StrategyManager.cpp");
    iVar2 = FUN_006018db(2,local_24,0x11f,local_40);
    pcVar6 = " does not exist.";
    pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004;
    pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                             "The strategy prerequisite ");
    pbVar3 = std::operator<<(pbVar3,pbVar5);
    std::operator<<(pbVar3,pcVar6);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    uVar4 = 0;
  }
  else {
    uVar4 = *(undefined4 *)(*piVar1 + 0x28);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000004);
  return uVar4;
}


