/*
 * Program: BF1942_r.exe
 * Function: FUN_005c19d0
 * Entry: 005c19d0
 * Naming: address-based
 */


undefined4 FUN_005c19d0(void)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *in_ECX;
  int iVar4;
  undefined4 *puVar5;
  float10 fVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 local_18c [16];
  undefined1 local_14c [48];
  undefined4 local_11c;
  float fStack_118;
  undefined4 uStack_114;
  undefined4 local_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 local_cc [13];
  float local_98;
  undefined1 local_8c [48];
  float local_5c;
  float fStack_58;
  int iStack_54;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_30 [28];
  int local_14;
  float local_10;
  float local_c;
  int local_8;
  
  local_14 = in_ECX[0x13];
  cVar1 = (**(code **)(in_ECX[0x47] + 0x60))();
  if (cVar1 == '\0') {
LAB_005c1aa5:
    if (*(char *)(local_14 + 0x242) != '\0') {
      puVar2 = (undefined4 *)(**(code **)(*in_ECX + 0x3c))();
      puVar5 = local_cc;
      for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar5 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar5 = puVar5 + 1;
      }
      thunk_FUN_0042aa27();
      iVar4 = local_14;
      thunk_FUN_0042d6eb();
      local_5c = *(float *)(iVar4 + 0x208);
      iStack_54 = *(int *)(iVar4 + 0x210);
      fStack_58 = *(float *)(iVar4 + 0x20c) + 0.5;
      local_10 = local_5c;
      local_c = fStack_58;
      local_8 = iStack_54;
      thunk_FUN_0042aa27();
      thunk_FUN_0042ab8a(local_8c,local_cc);
      uVar3 = local_dc;
      uVar7 = uStack_d8;
      uVar8 = uStack_d4;
      puVar2 = (undefined4 *)(**(code **)(*in_ECX + 0x34))(local_dc,uStack_d8,uStack_d4);
      cVar1 = FUN_005c0b03(*puVar2,puVar2[1],puVar2[2],uVar3,uVar7,uVar8);
      if (cVar1 == '\0') {
        local_10 = -local_10;
        if ((((float)in_ECX[0x71] == 0.0) && ((float)in_ECX[0x72] == 0.0)) &&
           ((float)in_ECX[0x73] == 0.0)) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_30,"WorldObjTemplBF\\PlayerControlObject.cpp");
          iVar4 = FUN_006018db(2,local_30,0x193,local_4c);
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                          "Has no alt pos");
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
          in_ECX[0x71] = (int)local_10;
          in_ECX[0x72] = (int)local_c;
          in_ECX[0x73] = local_8;
        }
        local_5c = local_10;
        fStack_58 = local_c;
        iStack_54 = local_8;
        thunk_FUN_0042ab8a(local_8c,local_cc);
        puVar2 = (undefined4 *)(**(code **)(*in_ECX + 0x34))(local_dc,uStack_d8,uStack_d4);
        cVar1 = FUN_005c0b03(*puVar2,puVar2[1],puVar2[2],local_dc,uStack_d8,uStack_d4);
        if (cVar1 == '\0') goto LAB_005c1c76;
        *(undefined1 *)(in_ECX + 0x74) = 1;
      }
    }
    uVar3 = 1;
  }
  else {
    puVar2 = (undefined4 *)(**(code **)(*in_ECX + 0x3c))();
    puVar5 = local_18c;
    for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar5 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar5 = puVar5 + 1;
    }
    thunk_FUN_0042aa27();
    iVar4 = local_14;
    thunk_FUN_0042d6eb();
    local_11c = *(undefined4 *)(iVar4 + 0x208);
    uStack_114 = *(undefined4 *)(iVar4 + 0x210);
    fStack_118 = *(float *)(iVar4 + 0x20c) + 0.5;
    local_10 = (float)local_11c;
    local_c = fStack_118;
    local_8 = uStack_114;
    thunk_FUN_0042aa27();
    thunk_FUN_0042ab8a(local_14c,local_18c);
    iVar4 = (**(code **)(*in_ECX + 0x34))();
    puVar2 = (undefined4 *)(**(code **)(*in_ECX + 0x34))();
    fVar6 = (float10)(**(code **)(*DAT_00c54448 + 0x5c))(*puVar2,*(undefined4 *)(iVar4 + 8));
    if (fVar6 <= (float10)local_98) goto LAB_005c1aa5;
LAB_005c1c76:
    uVar3 = 0;
  }
  return uVar3;
}


