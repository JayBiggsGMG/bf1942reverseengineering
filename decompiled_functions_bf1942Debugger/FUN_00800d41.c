/*
 * Program: BF1942_r.exe
 * Function: FUN_00800d41
 * Entry: 00800d41
 * Naming: address-based
 */


undefined4 FUN_00800d41(uint param_1,uint param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  int in_ECX;
  char *pcVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if ((-1 < (int)param_1) && (uVar2 = FUN_007ff672(), param_1 < uVar2)) {
    if (((int)param_2 < 0) || (uVar2 = FUN_007ff691(), uVar2 <= param_2)) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_20,"category >= 0 && category < m_objectsPerCategory.size()");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"AIStrategicEntity\\AIStrategicObjectManager.cpp");
      iVar3 = FUN_006018db(3,local_3c,0xa8,local_20);
      pcVar5 = " is not a valid category.";
      uVar2 = param_2;
      pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                               "Catgory ");
      pbVar4 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,uVar2);
      std::operator<<(pbVar4,pcVar5);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    }
    piVar1 = *(int **)(param_1 * 4 + *(int *)(*(int *)(in_ECX + 0x18) + 4 + param_2 * 0x10));
    if ((piVar1 != (int *)0x0) && (iVar3 = (**(code **)(*piVar1 + 4))(), iVar3 == 0)) {
      return *(undefined4 *)(param_1 * 4 + *(int *)(*(int *)(in_ECX + 0x18) + 4 + param_2 * 0x10));
    }
  }
  return 0;
}


