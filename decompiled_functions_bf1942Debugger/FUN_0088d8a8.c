/*
 * Program: BF1942_r.exe
 * Function: FUN_0088d8a8
 * Entry: 0088d8a8
 * Naming: address-based
 */


uint FUN_0088d8a8(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_50 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_34 [28];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = 0;
  local_8 = 0;
  iVar3 = (**(code **)(*DAT_00c285d4 + 0x7c))();
  uVar7 = 0;
  iVar4 = thunk_FUN_0049cdff();
  if (iVar4 != 0) {
    do {
      piVar1 = *(int **)(*(int *)(iVar3 + 4) + uVar7 * 4);
      iVar4 = (**(code **)(*(int *)piVar1[0x13] + 0xc))();
      if (iVar4 != 0x94a5) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_50,
                   "iObj->getTemplate()->getClassID() == ref2::world::CID_ControlPointTemplate");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_34,"AIKnowledge\\BFEnvironment.cpp");
        iVar4 = FUN_006018db(3,local_34,0x6ac,local_50);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                        "Not a control point.");
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
      }
      puVar5 = (undefined4 *)(**(code **)(*piVar1 + 0x34))();
      local_10 = puVar5[2];
      local_14 = puVar5[1];
      local_18 = *puVar5;
      uVar8 = param_2;
      FUN_00847041(param_2);
      cVar2 = FUN_008a8c66(uVar8);
      if (cVar2 != '\0') {
        return uVar7;
      }
      uVar7 = uVar7 + 1;
      uVar6 = thunk_FUN_0049cdff();
    } while (uVar7 < uVar6);
  }
  return 0xffffffff;
}


