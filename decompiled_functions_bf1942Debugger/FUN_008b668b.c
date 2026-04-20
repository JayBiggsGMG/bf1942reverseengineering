/*
 * Program: BF1942_r.exe
 * Function: FUN_008b668b
 * Entry: 008b668b
 * Naming: address-based
 */


undefined1 FUN_008b668b(int *param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 *puVar7;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar8;
  int in_ECX;
  char *pcVar9;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  undefined4 local_20;
  undefined4 local_1c;
  int local_18 [2];
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  DAT_00d238e8 = DAT_00d238e8 + 1 & DAT_00bfed28;
  iVar4 = DAT_00d238e8 * 4;
  *(char **)(&DAT_00d238c8 + iVar4) = "AIBotActionPlan\\BAPAMoveToFinding.cpp";
  *(undefined4 *)(&DAT_00d238a8 + iVar4) = 0xd0;
  uVar1 = (**(code **)(*param_1 + 0xec))();
  local_20 = 0;
  local_1c = 0;
  uVar5 = (**(code **)(*param_1 + 0xcc))();
  piVar6 = (int *)FUN_007f13a4(uVar5);
  (**(code **)(*piVar6 + 0x18))();
  FUN_00847022();
  local_c = 0;
  local_8 = 0;
  uVar2 = (**(code **)(*param_1 + 0xf0))(in_ECX + 0x99,local_18);
  *(undefined1 *)(in_ECX + 0x54) = uVar2;
  FUN_0084714e();
  if (*(float *)(in_ECX + 0xa4) == 0.0) {
    cVar3 = (**(code **)(*param_1 + 0x114))();
    if (cVar3 != '\0') {
      puVar7 = (undefined4 *)(**(code **)(*param_1 + 0x110))();
      local_c = *puVar7;
      local_8 = puVar7[1];
      iVar4 = FUN_00921ea8();
      if (iVar4 == local_18[0]) {
        iVar4 = FUN_00921ea8();
        if (iVar4 == local_10) goto LAB_008b6818;
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"AIBotActionPlan\\BAPAMoveToFinding.cpp");
      iVar4 = FUN_006018db(2,local_3c,0xe7,local_58);
      pcVar9 = " ";
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                      "Internal desired goal pos error! ");
      pbVar8 = (basic_ostream<char,struct_std::char_traits<char>_> *)FUN_005518fe();
      std::operator<<(pbVar8,pcVar9);
      FUN_008a0bb7();
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
      FUN_0084714e();
    }
  }
LAB_008b6818:
  *(undefined4 *)(in_ECX + 0x70) = local_c;
  *(undefined4 *)(in_ECX + 0x74) = local_8;
  return uVar1;
}


