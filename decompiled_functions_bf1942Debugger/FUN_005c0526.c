/*
 * Program: BF1942_r.exe
 * Function: FUN_005c0526
 * Entry: 005c0526
 * Naming: address-based
 */


undefined4 FUN_005c0526(uint param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  int in_ECX;
  char *pcVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (-1 < (int)param_1) {
    uVar1 = thunk_FUN_0049cdff();
    if (param_1 < uVar1) goto LAB_005c05d8;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_3c,"WorldObjTemplBF\\PlayerControlObject.cpp");
  iVar2 = FUN_006018db(4,local_3c,0x4dd,local_20);
  uVar3 = thunk_FUN_0049cdff();
  pcVar5 = " size:";
  uVar1 = param_1;
  pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                           "getWeapon out of range, ");
  pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,uVar1);
  pbVar4 = std::operator<<(pbVar4,pcVar5);
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,uVar3);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
LAB_005c05d8:
  return *(undefined4 *)(*(int *)(in_ECX + 0x6c) + param_1 * 4);
}


