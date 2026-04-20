/*
 * Program: BF1942_r.exe
 * Function: FUN_0068a717
 * Entry: 0068a717
 * Naming: address-based
 */


int * FUN_0068a717(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined1 local_a0 [64];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_60 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [36];
  
  thunk_FUN_0049c0f6("createObject",&DAT_00bfe024);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
  piVar3 = (int *)0x0;
  if (param_1 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_44,"Engine\\ToolObject\\ObjectTemplateAdm.cpp");
    iVar1 = FUN_006018db(1,local_44,0x149,local_28);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                    "createObject failed, objectTemplate NULL");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
  }
  else {
    (**(code **)(*DAT_00c285d8 + 0x48))(param_1);
    iVar1 = (**(code **)(*DAT_00c285d8 + 0x44))();
    if (iVar1 != 0) {
      piVar3 = (int *)(**(code **)(*DAT_00c285d8 + 0x44))();
      piVar3 = (int *)(**(code **)(*piVar3 + 0x2c))();
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0x38))(param_2);
        thunk_FUN_0042d73c();
        iVar1 = *piVar3;
        uVar2 = FUN_00688c8d(local_a0,piVar3);
        (**(code **)(iVar1 + 0x40))(uVar2);
        (**(code **)(*piVar3 + 0x28))(0x40000,0);
        (**(code **)(*piVar3 + 0x10))();
      }
      FUN_00687328(piVar3,0);
      goto LAB_0068a843;
    }
  }
  FUN_00687328(0,0);
LAB_0068a843:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
  thunk_FUN_0049c128();
  return piVar3;
}


