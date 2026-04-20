/*
 * Program: BF1942_r.exe
 * Function: FUN_008be5dd
 * Entry: 008be5dd
 * Naming: address-based
 */


undefined4 FUN_008be5dd(undefined4 param_1,undefined1 *param_2,char *param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  DAT_00d238e8 = DAT_00d238e8 + 1 & DAT_00bfed28;
  iVar2 = DAT_00d238e8 * 4;
  *(char **)(&DAT_00d238c8 + iVar2) = "AIBotActionPlan\\BAPFlowCEnd.cpp";
  *(undefined4 *)(&DAT_00d238a8 + iVar2) = 0x3d;
  iVar2 = *(int *)(in_ECX + 0x20);
  if (iVar2 != 0) {
    if (iVar2 == 1) {
      if (*(undefined4 **)(in_ECX + 0x18) == (undefined4 *)0x0) goto LAB_008be6e9;
      cVar1 = (**(code **)**(undefined4 **)(in_ECX + 0x18))(param_1);
    }
    else {
      if (iVar2 != 2) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_20,"false");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_3c,"AIBotActionPlan\\BAPFlowCEnd.cpp");
        iVar3 = FUN_006018db(3,local_3c,0x74,local_20);
        iVar2 = *(int *)(in_ECX + 0x20);
        this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                               "Unknown EndType: ");
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,iVar2);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
        return 1;
      }
      if (*(undefined4 **)(in_ECX + 0x18) == (undefined4 *)0x0) {
        *param_3 = '\0';
        goto LAB_008be6ec;
      }
      cVar1 = (**(code **)**(undefined4 **)(in_ECX + 0x18))(param_1);
      cVar1 = '\x01' - (cVar1 != '\0');
    }
    *param_3 = cVar1;
LAB_008be6ae:
    *param_2 = 1;
    return 1;
  }
  if ((*(undefined4 **)(in_ECX + 0x18) != (undefined4 *)0x0) &&
     (cVar1 = (**(code **)**(undefined4 **)(in_ECX + 0x18))(param_1), cVar1 == '\0')) {
    *param_3 = '\0';
    goto LAB_008be6ae;
  }
LAB_008be6e9:
  *param_3 = '\x01';
LAB_008be6ec:
  *param_2 = 0;
  return 1;
}


