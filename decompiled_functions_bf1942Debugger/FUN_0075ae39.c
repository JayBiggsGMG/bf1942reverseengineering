/*
 * Program: BF1942_r.exe
 * Function: FUN_0075ae39
 * Entry: 0075ae39
 * Naming: address-based
 */


void FUN_0075ae39(void)

{
  char cVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar2;
  int iVar3;
  void *pvVar4;
  undefined4 uVar5;
  int in_ECX;
  char *pcVar6;
  undefined4 uVar7;
  int local_bc [32];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (*(int *)(in_ECX + 0x20) != -1) {
    std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                *)local_bc,2);
    pcVar6 = "_lgt.tga";
    iVar3 = *(int *)(in_ECX + 0x20);
    pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)local_bc,
                             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              *)(*(int *)(in_ECX + 8) + 0x394));
    pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,iVar3);
    std::operator<<(pbVar2,pcVar6);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"Engine\\GeomRoamTerrain\\RoamTerrainLightSampling.cpp");
    iVar3 = FUN_006018db(0,local_3c,0x79,local_20);
    pcVar6 = "\"";
    pvVar4 = std::ios_base::operator_void_((ios_base *)((int)local_bc + *(int *)(local_bc[0] + 4)));
    pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                             "Saving lightmap \"");
    pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,pvVar4);
    std::operator<<(pbVar2,pcVar6);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    uVar7 = *(undefined4 *)(in_ECX + 0x1c);
    iVar3 = *DAT_00c549c8;
    uVar5 = std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ::str((basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                   *)local_bc);
    cVar1 = (**(code **)(iVar3 + 0x14))(uVar5,uVar7);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    if (cVar1 == '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_20,"Engine\\GeomRoamTerrain\\RoamTerrainLightSampling.cpp");
      iVar3 = FUN_006018db(4,local_20,0x7d,local_3c);
      pvVar4 = std::ios_base::operator_void_
                         ((ios_base *)((int)local_bc + *(int *)(local_bc[0] + 4)));
      pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                               "Error saving lightmap: ");
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,pvVar4);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    }
    *(undefined4 *)(in_ECX + 0x20) = 0xffffffff;
    *(undefined4 *)(in_ECX + 0x24) = 0;
    std::basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    _vbase_destructor_((basic_ostringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)local_bc);
  }
  return;
}


