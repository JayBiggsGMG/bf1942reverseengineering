/*
 * Program: BF1942_r.exe
 * Function: FUN_007fef32
 * Entry: 007fef32
 * Naming: address-based
 */


undefined4 FUN_007fef32(char param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  piVar1 = *(int **)(param_2 + 0x4c);
  iVar2 = (**(code **)(*piVar1 + 0xc))();
  if ((iVar2 == 0x9494) || (iVar2 = (**(code **)(*piVar1 + 0xc))(), iVar2 == 0x9497)) {
    if (param_1 == '\0') {
      iVar2 = FUN_007fec36(0x8c);
      if (iVar2 != 0) {
        FUN_0084755a(param_2,in_ECX);
      }
      uVar3 = FUN_007fee2f();
    }
    else {
      iVar2 = FUN_007fec36(0x24);
      if (iVar2 != 0) {
        FUN_00847314(param_2,in_ECX);
      }
      uVar3 = FUN_007fedb9();
    }
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0xc))();
    if (iVar2 == 0x9499) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"AIKnowledge\\WeaponTemplate.cpp");
      iVar2 = FUN_006018db(4,local_3c,0x70,local_20);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                      "FireArmsBundle no longer supported.");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    }
    uVar3 = 0;
  }
  return uVar3;
}


