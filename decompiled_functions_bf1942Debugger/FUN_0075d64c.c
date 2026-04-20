/*
 * Program: BF1942_r.exe
 * Function: FUN_0075d64c
 * Entry: 0075d64c
 * Naming: address-based
 */


undefined4 * FUN_0075d64c(int param_1,int param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar7;
  undefined4 *puVar8;
  int *piVar9;
  int in_ECX;
  int *piVar10;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_68 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_30 [28];
  undefined4 *local_14;
  
  (**(code **)(*DAT_00c5444c + 0x14))();
  puVar5 = (undefined4 *)FUN_0075cde8();
  local_14 = puVar5;
  if (puVar5 == (undefined4 *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_30,"Engine\\GeomRoamTerrain\\Patches.cpp");
    iVar6 = FUN_006018db(0,local_30,0x153,local_4c);
    pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_68," allocDynamicPatch:Error allocating dynamic patch\n",0);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar6 + 0x40),pbVar7);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
    local_14 = (undefined4 *)0x0;
  }
  else {
    iVar6 = *(int *)(in_ECX + 0x338);
    piVar10 = (int *)(((((param_2 + iVar6) % iVar6) % iVar6) * iVar6 +
                      ((param_1 + iVar6) % iVar6) % iVar6) * 0x50 + *(int *)(in_ECX + 0x334));
    iVar6 = piVar10[7];
    puVar5[7] = iVar6;
    if (((iVar6 == 1) || (*piVar10 == 0)) || (piVar10[1] == 0)) {
      local_14 = (undefined4 *)0x0;
    }
    else {
      puVar8 = (undefined4 *)FUN_0075abca();
      *puVar5 = puVar8;
      piVar9 = (int *)FUN_0075abca();
      puVar5[1] = piVar9;
      puVar8[6] = 0;
      *puVar8 = piVar9;
      puVar8[3] = 0;
      puVar8[4] = 0;
      puVar8[2] = 0;
      puVar8[1] = 0;
      piVar9[6] = 0;
      *piVar9 = (int)puVar8;
      piVar9[3] = 0;
      piVar9[4] = 0;
      piVar9[2] = 0;
      piVar9[1] = 0;
      puVar5[2] = piVar10[2];
      puVar5[3] = piVar10[3];
      puVar5[6] = piVar10[6];
      puVar5[8] = (DAT_00bfe838 + -1) * param_1;
      param_2 = (DAT_00bfe838 + -1) * param_2;
      puVar5[9] = param_2;
      fVar2 = (float)piVar10[0xb];
      iVar6 = piVar10[0xc];
      fVar3 = (float)piVar10[0xd];
      *(undefined1 *)(puVar5 + 0x13) = 1;
      puVar5[0xb] = (float)(int)puVar5[8] + fVar2;
      puVar5[0xc] = iVar6;
      puVar5[0xd] = (float)param_2 + fVar3;
      iVar6 = local_14[8];
      iVar1 = local_14[9];
      fVar2 = (float)piVar10[0xe];
      iVar4 = piVar10[0xf];
      fVar3 = (float)piVar10[0x10];
      *(undefined1 *)(puVar5 + 0x13) = 1;
      puVar5[0xe] = (float)iVar6 + fVar2;
      puVar5[0xf] = iVar4;
      puVar5[0x10] = (float)iVar1 + fVar3;
    }
  }
  return local_14;
}


