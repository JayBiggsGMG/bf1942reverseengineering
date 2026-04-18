// Function: FUN_006ed410
// Address: 006ed410


void FUN_006ed410(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined *puVar2;
  undefined4 uVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1c [28];
  
  uVar3 = 0;
  puVar2 = &DAT_00a774e8;
  uVar1 = 0x19;
  if (param_1 != (undefined4 *)0x0) {
    (**(code **)*param_1)(param_1,0x19,&DAT_00a774e8,0);
  }
  FUN_006c9020(param_1,uVar1,puVar2,uVar3);
  uVar1 = FUN_00580eb0(abStack_1c,
                       "ControlMap.addKeysToAxisMapping c_PICameraX IDFKeyboard IDKey_Numpad6 IDKey_Numpad4\n"
                      );
  FUN_005839f0(uVar1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c);
  uVar1 = FUN_00580eb0(abStack_1c,
                       "ControlMap.addKeysToAxisMapping c_PICameraY IDFKeyboard IDKey_Numpad8 IDKey_Numpad2\n"
                      );
  FUN_005839f0(uVar1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c);
  FUN_00583850();
  return;
}


