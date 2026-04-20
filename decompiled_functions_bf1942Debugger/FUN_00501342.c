/*
 * Program: BF1942_r.exe
 * Function: FUN_00501342
 * Entry: 00501342
 * Naming: address-based
 */


void FUN_00501342(int *param_1)

{
  int *piVar1;
  int iVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  int *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  piVar1 = (int *)in_ECX[0x15];
  if (piVar1 == param_1) {
    in_ECX[0x15] = param_1[0x15];
    (**(code **)(*param_1 + 0x28))(0x10000,0x10);
    (**(code **)(*param_1 + 0x8c))(0);
    if ((*(byte *)((int)param_1 + 5) & 8) != 0) {
      (**(code **)(*DAT_00c3b37c + 0xf4))(param_1);
    }
    (**(code **)(*in_ECX + 0x28))(0x280020,0);
  }
  else if (piVar1 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,".\\Engine/WorldObject/CompositeObject.inl");
    piVar1 = (int *)param_1[0x13];
    iVar2 = FUN_006018db(4,local_3c,0x19d,local_20);
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (**(code **)(*piVar1 + 0x14))();
    pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                             "RemoveChild/Sibling: The child or sibling can not be find:");
    std::operator<<(pbVar4,pbVar3);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  else {
    (**(code **)(*piVar1 + 0x88))(param_1);
  }
  return;
}


