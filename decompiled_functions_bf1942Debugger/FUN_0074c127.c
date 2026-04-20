/*
 * Program: BF1942_r.exe
 * Function: FUN_0074c127
 * Entry: 0074c127
 * Naming: address-based
 */


undefined4 FUN_0074c127(uint param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int *in_ECX;
  int iVar6;
  undefined8 uVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  undefined4 local_2c;
  undefined4 local_28;
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  if ((uint)in_ECX[0x12] <= param_1) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &local_20,"lodLevel < m_unNumLods");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_48,"Engine\\RendPCDX8\\PCDX8Texture2D.cpp");
    FUN_006018db(3,local_48,0x1be,&local_20);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &local_20);
  }
  iVar6 = param_1 * 0x28;
  iVar3 = in_ECX[0x2b] + iVar6;
  if ((*(int *)(iVar3 + 8) == 0) || (*(int *)(iVar3 + 0x20) != 0)) {
LAB_0074c25f:
    piVar4 = (int *)(in_ECX[0x2b] + iVar6);
    if ((*piVar4 == 0) || (piVar4[8] != 0)) {
      piVar4[8] = piVar4[8] + -1;
    }
    else {
      cVar2 = (**(code **)(*in_ECX + 0x40))(param_1);
      if (cVar2 == '\0') goto LAB_0074c27c;
      *(undefined1 *)(iVar6 + 0x24 + in_ECX[0x2b]) = 1;
      cVar2 = FUN_0074aec3();
      if ((cVar2 != '\0') && (DAT_00c4d2b4 != 0)) {
        (**(code **)(in_ECX[5] + 0x24))();
      }
    }
    uVar5 = 1;
  }
  else {
    if (in_ECX[8] == 0) {
      iVar1 = in_ECX[0xb];
    }
    else {
      iVar1 = in_ECX[9];
    }
    if (iVar1 != 0) {
      piVar4 = (int *)FUN_0073aa9d();
      local_10 = *(undefined4 *)(iVar6 + in_ECX[0x2b]);
      local_18 = FUN_0073ba85(in_ECX[0xf]);
      local_14 = *(undefined4 *)(iVar6 + in_ECX[0x2b] + 4);
      local_2c = FUN_0074b60c(param_1);
      uVar7 = FUN_0074b61f(param_1);
      iVar3 = (int)((ulonglong)uVar7 >> 0x20);
      local_28 = (undefined4)uVar7;
      local_1c = *(undefined4 *)(iVar3 + 8);
      local_24 = in_ECX[0xe];
      local_20 = *(undefined4 *)(iVar3 + 0xc);
      (**(code **)(*piVar4 + 0xc))(&local_2c);
      thunk_FUN_00494f9e(*(undefined4 *)(iVar6 + 8 + in_ECX[0x2b]));
      *(undefined4 *)(iVar6 + 8 + in_ECX[0x2b]) = 0;
      goto LAB_0074c25f;
    }
    thunk_FUN_00494f9e(*(undefined4 *)(iVar3 + 8));
    *(undefined4 *)(iVar6 + 8 + in_ECX[0x2b]) = 0;
LAB_0074c27c:
    uVar5 = 0;
  }
  return uVar5;
}


