/*
 * Program: BF1942_r.exe
 * Function: FUN_005c5e29
 * Entry: 005c5e29
 * Naming: address-based
 */


undefined4 FUN_005c5e29(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar6;
  int *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  iVar1 = (**(code **)(*in_ECX + 0x78))();
  do {
    if (iVar1 == 0) {
      return 0;
    }
    if ((iVar1 != param_1) && (piVar2 = (int *)thunk_FUN_0042029c(), piVar2 != (int *)0x0)) {
      (**(code **)(*piVar2 + 0x28))(1,0);
      piVar3 = (int *)thunk_FUN_004274c6();
      if ((piVar3 != (int *)0x0) && (iVar4 = (**(code **)(*piVar3 + 0x2c))(), iVar4 == param_2)) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_3c,"WorldObjTemplBF\\kit.cpp");
        piVar2 = (int *)piVar2[0x13];
        iVar1 = FUN_006018db(0,local_3c,0x61,local_20);
        pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (**(code **)(*piVar2 + 0x14))();
        pbVar6 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar1 + 0x40),"checkIfPartExists found:");
        std::operator<<(pbVar6,pbVar5);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
        return 1;
      }
    }
    iVar1 = *(int *)(iVar1 + 0x54);
  } while( true );
}


