/*
 * Program: BF1942_r.exe
 * Function: FUN_005c69ab
 * Entry: 005c69ab
 * Naming: address-based
 */


void FUN_005c69ab(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_1)

{
  int iVar1;
  undefined4 uVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  int in_ECX;
  char *pcVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [31];
  char local_5;
  
  iVar1 = (**(code **)(*DAT_00c74740 + 0x10))(0x48);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_006adc52(param_1,&local_5,0);
  }
  *(undefined4 *)(in_ECX + 0x24c) = uVar2;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x260),param_1);
  if (local_5 == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"WorldObjTemplBF\\AnimatedBundle.cpp");
    iVar1 = FUN_006018db(2,local_24,0x26b,local_40);
    pcVar4 = " not found\n";
    pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                             "Skeleton ");
    pbVar3 = std::operator<<(pbVar3,param_1);
    std::operator<<(pbVar3,pcVar4);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    if (*(int *)(in_ECX + 0x24c) != 0) {
      FUN_00568e68(1);
    }
    *(undefined4 *)(in_ECX + 0x24c) = 0;
  }
  return;
}


