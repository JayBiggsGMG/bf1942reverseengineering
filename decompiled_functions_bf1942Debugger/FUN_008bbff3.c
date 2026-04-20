/*
 * Program: BF1942_r.exe
 * Function: FUN_008bbff3
 * Entry: 008bbff3
 * Naming: address-based
 */


void FUN_008bbff3(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *in_ECX;
  undefined8 uVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  FUN_008ad05f();
  in_ECX[7] = param_2;
  *in_ECX = &PTR_FUN_00bb2a50;
  in_ECX[6] = param_1;
  in_ECX[4] = param_3;
  uVar1 = (**(code **)(*param_1 + 0xcc))();
  iVar2 = FUN_007f13a4(uVar1);
  if (iVar2 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"botInfo")
    ;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"AIBotActionPlan\\BAPAChangeWeapon.cpp");
    iVar3 = FUN_006018db(3,local_3c,0x1e,local_20);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                    "No information");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  if (iVar2 == -0x24) {
    param_1 = (int *)0x0;
  }
  else {
    param_1 = *(int **)(iVar2 + 0x34);
  }
  if (param_1 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"botArmament");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"AIBotActionPlan\\BAPAChangeWeapon.cpp");
    iVar2 = FUN_006018db(3,local_20,0x20,local_3c);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                    "No armament plugin");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  }
  iVar2 = (**(code **)(*param_1 + 0x18))(param_2);
  in_ECX[8] = iVar2;
  if (*(int *)(*(int *)(iVar2 + 0xc) + 0x40) == 0x37) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"m_weapon->getWeaponActivate() != ref2::io::PINone");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"AIBotActionPlan\\BAPAChangeWeapon.cpp");
    iVar2 = FUN_006018db(3,local_20,0x22,local_3c);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                    "Weapon has no activation button");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  }
  uVar4 = __allshl();
  *(undefined8 *)(in_ECX + 2) = uVar4;
  return;
}


