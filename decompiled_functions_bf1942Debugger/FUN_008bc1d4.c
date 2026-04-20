/*
 * Program: BF1942_r.exe
 * Function: FUN_008bc1d4
 * Entry: 008bc1d4
 * Naming: address-based
 */


undefined4 FUN_008bc1d4(int *param_1,undefined1 *param_2,char *param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  int *piVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (param_1 != *(int **)(in_ECX + 0x18)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"bot == m_bot");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"AIBotActionPlan\\BAPAChangeWeapon.cpp");
    iVar2 = FUN_006018db(3,local_3c,0x31,local_20);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                    "BAPAChangeWeapon can\'t change owner bot");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  uVar3 = (**(code **)(*param_1 + 0xcc))();
  iVar2 = FUN_007f13a4(uVar3);
  if (iVar2 == 0) {
    *param_2 = 0;
    *param_3 = '\x01';
  }
  else {
    if (iVar2 == -0x24) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = *(int **)(iVar2 + 0x34);
    }
    if (piVar4 == (int *)0x0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"botArmament");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_20,"AIBotActionPlan\\BAPAChangeWeapon.cpp");
      FUN_006018db(3,local_20,0x3b,local_3c);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    }
    iVar2 = (**(code **)(*piVar4 + 0x10))();
    if (iVar2 == *(int *)(in_ECX + 0x1c)) {
      thunk_FUN_00422159(*(undefined4 *)(*(int *)(*(int *)(in_ECX + 0x20) + 0xc) + 0x40),0);
      thunk_FUN_00422159(8,0);
      thunk_FUN_00422159(0x17,0);
      thunk_FUN_00422159(0x18,0);
      *param_2 = 1;
      cVar1 = (**(code **)(**(int **)(in_ECX + 0x20) + 100))();
      *param_3 = cVar1;
      if (cVar1 == '\0') {
        (**(code **)(**(int **)(in_ECX + 0x20) + 0x30))();
        iVar2 = thunk_FUN_0047360f();
        if (iVar2 != 0) {
          iVar2 = (**(code **)(**(int **)(in_ECX + 0x20) + 0x30))();
          if (**(int **)(iVar2 + 4) == 0) {
            thunk_FUN_00422159(0x18,0x3f800000);
          }
        }
      }
    }
    else {
      thunk_FUN_00422159(8,0);
      thunk_FUN_00422159(0x17,0);
      thunk_FUN_00422159(0x18,0);
      thunk_FUN_00422159(*(undefined4 *)(*(int *)(*(int *)(in_ECX + 0x20) + 0xc) + 0x40),0x3f800000)
      ;
      *param_2 = 1;
      *param_3 = '\0';
    }
  }
  return 1;
}


