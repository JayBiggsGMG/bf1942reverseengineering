/*
 * Program: BF1942_r.exe
 * Function: FUN_005ea3f3
 * Entry: 005ea3f3
 * Naming: address-based
 */


void FUN_005ea3f3(void)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  int in_ECX;
  int *piVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int local_8;
  
  if (*(undefined4 **)(in_ECX + 0x28) == (undefined4 *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = (int *)**(undefined4 **)(in_ECX + 0x28);
  }
  local_8 = in_ECX;
  if (piVar6 != *(int **)(in_ECX + 0x28)) {
    do {
      piVar1 = (int *)piVar6[2];
      uVar2 = (**(code **)(*piVar1 + 0x20))();
      if (((uVar2 & 0x40) != 0) && (uVar2 = (**(code **)(*piVar1 + 0x20))(), (uVar2 & 0x20) == 0)) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_24,"Engine\\WorldObjTemplBase\\ObjectTemplateManager.cpp");
        iVar3 = FUN_006018db(0,local_24,0x141,local_40);
        pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (**(code **)(*piVar1 + 0x14))();
        pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar3 + 0x40),"PreCaching template: ");
        std::operator<<(pbVar5,pbVar4);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
        (**(code **)(*piVar1 + 0x38))();
        in_ECX = local_8;
      }
      piVar6 = (int *)*piVar6;
    } while (piVar6 != (int *)*(int *)(in_ECX + 0x28));
  }
  return;
}


