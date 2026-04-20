/*
 * Program: BF1942_r.exe
 * Function: FUN_006d3afc
 * Entry: 006d3afc
 * Naming: address-based
 */


undefined4
FUN_006d3afc(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  undefined4 uVar5;
  int *piVar6;
  uint uVar7;
  void *_Dst;
  size_t _Size;
  int in_ECX;
  char *pcVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar11;
  undefined4 uVar12;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_68 [28];
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  uint local_8;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_24,"Engine\\GeomBase\\StandardMeshLightSampling.cpp");
  iVar3 = FUN_006018db(0,local_24,0x94,local_40);
  pbVar11 = param_2;
  pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                           "Lightmap name: ");
  std::operator<<(pbVar4,pbVar11);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x38),param_2);
  iVar3 = *DAT_00c4d2a0;
  uVar12 = 0;
  uVar10 = 0;
  uVar9 = 2;
  uVar5 = std::operator+(local_68,(char *)param_1);
  piVar6 = (int *)(**(code **)(iVar3 + 0xc))(uVar5,uVar9,uVar10,uVar12);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
  if (piVar6 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_40,"Engine\\GeomBase\\StandardMeshLightSampling.cpp");
    iVar3 = FUN_006018db(2,local_40,0x9b,local_24);
    pcVar8 = ".samples";
    pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                             "Error loading standardmesh lightsampling file: ");
    pbVar4 = std::operator<<(pbVar4,param_1);
    std::operator<<(pbVar4,pcVar8);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    uVar5 = 0;
  }
  else {
    piVar1 = (int *)(in_ECX + 0x18);
    FUN_006bac28();
    FUN_006bac28();
    FUN_006d3ab0(*piVar1 * *(int *)(in_ECX + 0x1c));
    iVar3 = FUN_006d308c();
    FUN_006bb159(iVar3 * 0x18);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_40,"Engine\\GeomBase\\StandardMeshLightSampling.cpp");
    iVar3 = FUN_006018db(0,local_40,0xa8,local_24);
    uVar7 = FUN_006d308c();
    pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                             "loaded light samples file, samples: ");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,uVar7);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    *(undefined4 *)(in_ECX + 0x20) = 0;
    local_8 = 0;
    if (*piVar1 * *(int *)(in_ECX + 0x1c) != 0) {
      local_4c = 0;
      local_48 = 0;
      local_44 = 0;
      do {
        cVar2 = thunk_FUN_0046e1a8(&local_4c);
        if (cVar2 == '\0') {
          *(int *)(in_ECX + 0x20) = *(int *)(in_ECX + 0x20) + 1;
        }
        local_8 = local_8 + 1;
      } while (local_8 < (uint)(*piVar1 * *(int *)(in_ECX + 0x1c)));
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_40,"Engine\\GeomBase\\StandardMeshLightSampling.cpp");
    iVar3 = FUN_006018db(0,local_40,0xb1,local_24);
    uVar7 = *(uint *)(in_ECX + 0x20);
    pbVar4 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                             "m_realSampleCount: ");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar4,uVar7);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    uVar5 = FUN_006d308c();
    _Dst = (void *)thunk_FUN_00494ed3(uVar5);
    *(void **)(in_ECX + 0x24) = _Dst;
    _Size = FUN_006d308c();
    memset(_Dst,0,_Size);
    *(undefined4 *)(in_ECX + 0x28) = 0;
    *(undefined4 *)(in_ECX + 0x2c) = 0;
    (**(code **)(*piVar6 + 4))();
    uVar5 = 1;
  }
  return uVar5;
}


