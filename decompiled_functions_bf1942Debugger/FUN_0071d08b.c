/*
 * Program: BF1942_r.exe
 * Function: FUN_0071d08b
 * Entry: 0071d08b
 * Naming: address-based
 */


void FUN_0071d08b(uint param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  int in_ECX;
  float *pfVar7;
  float local_64;
  float fStack_60;
  float fStack_5c;
  float local_58;
  float fStack_54;
  float fStack_50;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_30 [28];
  int local_14;
  float local_10;
  float local_c;
  float local_8;
  
  uVar3 = FUN_0071aa4f();
  if (uVar3 <= param_1) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_30,"polyIndex < m_polygons.size()");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_4c,"Engine\\GeomCollision\\PortalMesh.cpp");
    FUN_006018db(3,local_4c,0x16b,local_30);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
  }
  iVar1 = *(int *)(in_ECX + 0x18);
  uVar3 = FUN_0050cb7f();
  if (uVar3 < 3) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_4c,"polygon.size() > 2");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_30,"Engine\\GeomCollision\\PortalMesh.cpp");
    iVar4 = FUN_006018db(3,local_30,0x16e,local_4c);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                    "Hmm strange poly with less than 3 vertices");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
  }
  piVar2 = *(int **)(param_1 * 0x10 + iVar1 + 4);
  iVar1 = *(int *)(in_ECX + 0x28);
  iVar4 = piVar2[1];
  local_14 = *piVar2 * 0xc;
  pfVar7 = (float *)(iVar4 * 0xc + iVar1);
  pfVar5 = (float *)(local_14 + iVar1);
  local_58 = *pfVar7 - *pfVar5;
  pfVar6 = (float *)(iVar1 + piVar2[2] * 0xc);
  fStack_54 = pfVar7[1] - pfVar5[1];
  fStack_50 = pfVar7[2] - pfVar5[2];
  local_64 = *pfVar6 - *pfVar5;
  fStack_60 = pfVar6[1] - pfVar5[1];
  fStack_5c = pfVar6[2] - pfVar5[2];
  local_10 = local_64;
  local_c = fStack_60;
  local_8 = fStack_5c;
  pfVar6 = (float *)FUN_0071c423(&local_64);
  local_10 = *pfVar6;
  local_c = pfVar6[1];
  local_8 = pfVar6[2];
  thunk_FUN_0042be2c();
  FUN_0071cf79(iVar4 * 0xc + iVar1,&local_10);
  return;
}


