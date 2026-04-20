/*
 * Program: BF1942_r.exe
 * Function: FUN_005c6480
 * Entry: 005c6480
 * Naming: address-based
 */


void FUN_005c6480(int *param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar6;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar7;
  undefined4 *in_ECX;
  char *pcVar8;
  char *pcVar9;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_30 [28];
  int local_14;
  int local_10;
  int local_c;
  char local_5;
  
  FUN_005c5c4e(param_1);
  local_c = in_ECX[0x3c];
  *in_ECX = &PTR_LAB_00b5a248;
  in_ECX[0x1b] = &PTR_LAB_00b5a234;
  in_ECX[0x47] = &PTR_LAB_00b5a200;
  if (local_c == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_4c,"WorldObjTemplBF\\kit.cpp");
    iVar2 = FUN_006018db(4,local_4c,0x2f,local_30);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                    "No objects in Kit!");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
  }
  local_5 = '\0';
  iVar2 = thunk_FUN_0047360f();
  if (iVar2 == 0) {
    FUN_005c640c(8);
    local_5 = '\x01';
  }
  for (; local_c != 0; local_c = *(int *)(local_c + 0x54)) {
    piVar3 = (int *)thunk_FUN_0042029c();
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x28))(1,0);
      piVar4 = (int *)thunk_FUN_004274c6();
      if (piVar4 != (int *)0x0) {
        local_10 = (**(code **)(*piVar4 + 0x2c))();
        cVar1 = FUN_005c5e29(local_c,local_10);
        if (cVar1 != '\0') {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_30,"WorldObjTemplBF\\kit.cpp");
          piVar3 = (int *)piVar3[0x13];
          local_14 = FUN_006018db(4,local_30,0x46,local_4c);
          pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (**(code **)(*piVar3 + 0x14))();
          pcVar9 = " checked KitPart:";
          pcVar8 = " Kit error, index conflic. Two or more weapons use the same item index:";
          iVar2 = local_10;
          pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (**(code **)(*param_1 + 0x14))();
          pbVar7 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                   (local_14 + 0x40),pbVar6);
          pbVar7 = std::operator<<(pbVar7,pcVar8);
          pbVar7 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar7,iVar2)
          ;
          pbVar7 = std::operator<<(pbVar7,pcVar9);
          std::operator<<(pbVar7,pbVar5);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
        }
        if (local_5 != '\0') {
          thunk_FUN_0048362f(&local_10);
        }
      }
    }
  }
  return;
}


