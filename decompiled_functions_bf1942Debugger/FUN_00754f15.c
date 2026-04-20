/*
 * Program: BF1942_r.exe
 * Function: FUN_00754f15
 * Entry: 00754f15
 * Naming: address-based
 */


void FUN_00754f15(uint param_1)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  int in_ECX;
  uint uVar6;
  char *pcVar7;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (-1 < (int)param_1) {
    uVar3 = FUN_00753944();
    if (param_1 < uVar3) goto LAB_00754f8a;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_20,"index >= 0 && index < m_lightmaps.size()");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_3c,"Engine\\GeomPatchTerrain\\PatchTerrainLightSampling.cpp");
  FUN_006018db(3,local_3c,0xa8,local_20);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
LAB_00754f8a:
  *(uint *)(in_ECX + 0x20) = param_1;
  *(uint *)(in_ECX + 0x24) = param_1 * 0x38 + *(int *)(in_ECX + 0x10);
  piVar1 = (int *)(in_ECX + 0x1c);
  *(undefined4 *)(in_ECX + 0x28) = 0;
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  if (*piVar1 == 0) {
    FUN_006d3177(0x7c83d);
  }
  if (*piVar1 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"m_texture != 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"Engine\\GeomPatchTerrain\\PatchTerrainLightSampling.cpp");
    FUN_006018db(3,local_20,0xb4,local_3c);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  }
  cVar2 = (**(code **)(*(int *)*piVar1 + 0x3c))
                    (*(undefined4 *)(*(int *)(in_ECX + 0x24) + 0x24),
                     *(undefined4 *)(*(int *)(in_ECX + 0x24) + 0x28),1,10);
  if (cVar2 == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"Engine\\GeomPatchTerrain\\PatchTerrainLightSampling.cpp");
    iVar4 = FUN_006018db(4,local_20,0xb8,local_3c);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                    "Error creating lightmap texture");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_20,"Engine\\GeomPatchTerrain\\PatchTerrainLightSampling.cpp");
  iVar4 = FUN_006018db(0,local_20,0xbb,local_3c);
  uVar3 = *(uint *)(*(int *)(in_ECX + 0x24) + 0x28);
  pcVar7 = ",";
  uVar6 = *(uint *)(*(int *)(in_ECX + 0x24) + 0x24);
  pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                           "Created lightmap texture, size: ");
  pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,uVar6);
  pbVar5 = std::operator<<(pbVar5,pcVar7);
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,uVar3);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  return;
}


