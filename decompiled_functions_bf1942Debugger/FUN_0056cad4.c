/*
 * Program: BF1942_r.exe
 * Function: FUN_0056cad4
 * Entry: 0056cad4
 * Naming: address-based
 */


void FUN_0056cad4(int param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  int iVar6;
  undefined4 uVar7;
  int in_ECX;
  char *pcVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_50 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_34 [28];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int *local_c;
  int local_8;
  
  if (param_1 != 0) {
    local_8 = *(int *)(in_ECX + -0xd0);
    thunk_FUN_0042aa27();
    local_18 = 0;
    local_14 = 0x40000000;
    local_10 = 0;
    local_c = (int *)thunk_FUN_004274c6();
    if (local_c == (int *)0x0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_34,"WorldObjTemplBF\\BFSoldier.cpp");
      piVar1 = *(int **)(param_1 + 0x4c);
      iVar3 = FUN_006018db(4,local_34,0xfbb,local_50);
      pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (**(code **)(*piVar1 + 0x14))();
      pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                               "addItem(), not an item: ");
      std::operator<<(pbVar5,pbVar4);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
    }
    else {
      if ((param_2 < 1) || (*(int *)(local_8 + 0x38c) <= param_2)) {
        param_2 = (**(code **)(*local_c + 0x2c))();
      }
      if ((param_2 < 1) || (*(int *)(local_8 + 0x38c) <= param_2)) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_50,"WorldObjTemplBF\\BFSoldier.cpp");
        piVar1 = *(int **)(param_1 + 0x4c);
        iVar6 = FUN_006018db(4,local_50,0xfc3,local_34);
        pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (**(code **)(*piVar1 + 0x14))();
        pcVar8 = " item:";
        iVar3 = param_2;
        pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar6 + 0x40),"addItem(), wrong index:");
        pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,iVar3);
        pbVar5 = std::operator<<(pbVar5,pcVar8);
        std::operator<<(pbVar5,pbVar4);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
      }
      *(undefined4 *)(*(int *)(in_ECX + 0x2c0) + param_2 * 4) = *(undefined4 *)(param_1 + 0x48);
      cVar2 = FUN_0052129b();
      if (cVar2 != '\0') {
        FUN_005214ac();
      }
      (**(code **)(*(int *)(in_ECX + 4) + 0x50))(param_1);
      piVar1 = local_c;
      (**(code **)(*local_c + 0x28))();
      if (*(int **)(in_ECX + 0x2fc) != (int *)0x0) {
        iVar3 = *piVar1;
        uVar7 = (**(code **)(**(int **)(in_ECX + 0x2fc) + 0x44))();
        (**(code **)(iVar3 + 0x14))(uVar7);
      }
      if (*(char *)(in_ECX + 0x174) != '\0') {
        FUN_0056a8cf(*(undefined4 *)(local_8 + 0x250));
      }
      iVar3 = FUN_0057b6bd();
      if (*(int **)(iVar3 + 0x58) != (int *)0x0) {
        (**(code **)(**(int **)(iVar3 + 0x58) + 0x2c))();
      }
    }
  }
  return;
}


