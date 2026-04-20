/*
 * Program: BF1942_r.exe
 * Function: FUN_008b164f
 * Entry: 008b164f
 * Naming: address-based
 */


uint FUN_008b164f(void)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int in_ECX;
  uint uVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  iVar1 = (**(code **)(**(int **)(in_ECX + 4) + 0x10))();
  piVar3 = *(int **)(iVar1 + 0x4c);
  iVar1 = (**(code **)(*piVar3 + 0x28))(0xc4c2);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(*piVar3 + 0x28))(0x9493);
    if (iVar1 == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"false")
      ;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_20,"AIKnowledge\\AIObjectArmament.cpp");
      iVar1 = FUN_006018db(3,local_20,0x15b,local_3c);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                      "Unknown implementation of playercontrolobject");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      return 0;
    }
    piVar3 = (int *)(**(code **)(**(int **)(in_ECX + 4) + 0x10))();
    if (piVar3 == (int *)0x0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_20,"soldier");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"AIKnowledge\\AIObjectArmament.cpp");
      FUN_006018db(3,local_3c,0x153,local_20);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    }
    iVar1 = (**(code **)(*piVar3 + 0x104))();
    if (-2 < (int)(iVar1 - 1U)) {
      return iVar1 - 1U;
    }
  }
  else {
    piVar3 = *(int **)(in_ECX + 0xc);
    uVar4 = 0;
    if (piVar3[*(uint *)(in_ECX + 0x1c)] != 0) {
      return *(uint *)(in_ECX + 0x1c);
    }
    iVar1 = FUN_0085847d();
    if (iVar1 != 0) {
      do {
        if (*piVar3 != 0) {
          return uVar4;
        }
        uVar4 = uVar4 + 1;
        piVar3 = piVar3 + 1;
        uVar2 = FUN_0085847d();
      } while (uVar4 < uVar2);
    }
  }
  return 0xffffffff;
}


