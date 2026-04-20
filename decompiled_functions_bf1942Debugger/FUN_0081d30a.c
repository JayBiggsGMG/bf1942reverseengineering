/*
 * Program: BF1942_r.exe
 * Function: FUN_0081d30a
 * Entry: 0081d30a
 * Naming: address-based
 */


undefined4
FUN_0081d30a(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1)

{
  int *piVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  undefined4 uVar4;
  int in_ECX;
  char *pcVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  undefined1 local_8 [4];
  
  piVar1 = (int *)FUN_00801493(local_8,param_1);
  if (*piVar1 == *(int *)(in_ECX + 0x88)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"AI\\AISettings.cpp");
    iVar2 = FUN_006018db(2,local_24,0xb8,local_40);
    pcVar5 = " is unknown.";
    pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                             "Vehicle ");
    pbVar3 = std::operator<<(pbVar3,param_1);
    std::operator<<(pbVar3,pcVar5);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    uVar4 = 0xffffffff;
  }
  else {
    uVar4 = *(undefined4 *)(*piVar1 + 0x28);
  }
  return uVar4;
}


