/*
 * Program: BF1942_r.exe
 * Function: FUN_00800c74
 * Entry: 00800c74
 * Naming: address-based
 */


undefined4 FUN_00800c74(uint param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  int in_ECX;
  char *pcVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if ((-1 < (int)param_1) && (uVar1 = FUN_007ff672(), param_1 < uVar1)) {
    if (((int)param_2 < 0) || (uVar1 = FUN_007ff691(), uVar1 <= param_2)) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_20,"category >= 0 && category < m_objectsPerCategory.size()");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"AIStrategicEntity\\AIStrategicObjectManager.cpp");
      iVar2 = FUN_006018db(3,local_3c,0x75,local_20);
      pcVar4 = " is not a valid category.";
      uVar1 = param_2;
      pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                               "Catgory ");
      pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,uVar1);
      std::operator<<(pbVar3,pcVar4);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    }
    return *(undefined4 *)(*(int *)(param_2 * 0x10 + 4 + *(int *)(in_ECX + 0x18)) + param_1 * 4);
  }
  return 0;
}


