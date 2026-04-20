/*
 * Program: BF1942_r.exe
 * Function: FUN_0088d0ae
 * Entry: 0088d0ae
 * Naming: address-based
 */


void FUN_0088d0ae(int param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_30 [28];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int *local_8;
  
  if (DAT_00c06104 != (int *)0x0) {
    local_8 = (int *)(**(code **)(*DAT_00c06104 + 8))(0x1d4c1);
    if (((local_8 == (int *)0x0) || (param_1 == 0)) || (param_2 == (int *)0x0)) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_30,"AIKnowledge\\BFEnvironment.cpp");
      iVar3 = FUN_006018db(2,local_30,0x815,local_4c);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                      "avoided null pointer crash in BFEnvironment::giveDamage()..");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
    }
    else {
      piVar1 = *(int **)(param_1 + 0x20);
      iVar3 = *local_8;
      local_14 = 0;
      local_10 = 0;
      local_c = 0;
      uVar2 = (**(code **)(*param_2 + 0xd4))(0xffffffff,0,0,0,0xffffffff,0,1);
      uVar2 = (**(code **)(*param_2 + 0xa8))(uVar2);
      uVar2 = (**(code **)(*piVar1 + 0x10))(param_3,uVar2);
      (**(code **)(iVar3 + 0xf4))(uVar2);
    }
  }
  return;
}


