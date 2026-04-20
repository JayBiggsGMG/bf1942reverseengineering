/*
 * Program: BF1942_r.exe
 * Function: FUN_007472bc
 * Entry: 007472bc
 * Naming: address-based
 */


undefined4 FUN_007472bc(int *param_1)

{
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar6;
  uint uVar7;
  undefined4 uVar8;
  int *piVar9;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar10;
  int in_ECX;
  code *pcVar11;
  _func_basic_ostream<char,struct_std::char_traits<char>_>_ptr_basic_ostream<char,struct_std::char_traits<char>_>_ptr
  *p_Var12;
  char *pcVar13;
  char *pcVar14;
  char *pcVar15;
  char *pcVar16;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_68 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_30 [28];
  uint *local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  if (param_1 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_30,"Engine\\RendPCDX8\\PCDX8VertexBlockMapper.cpp");
    iVar1 = FUN_006018db(0,local_30,0x1cd,local_4c);
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_68,"mapVertexBlock: invalid param.");
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),pbVar2);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
    return 0;
  }
  puVar3 = (uint *)(**(code **)(*param_1 + 8))(0x10c8ea);
  local_14 = puVar3;
  if (puVar3 == (uint *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_4c,"Engine\\RendPCDX8\\PCDX8VertexBlockMapper.cpp");
    iVar1 = FUN_006018db(0,local_4c,0x1d6,local_30);
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_68,
                          "mapVertexBlock:failed to retrieve DX8 interface for vertex block.");
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),pbVar2);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
    return 0;
  }
  iVar1 = (**(code **)(*puVar3 + 0x50))();
  uVar4 = (**(code **)(*puVar3 + 0x58))();
  local_c = (**(code **)(*puVar3 + 0x1c))();
  local_8 = local_c & 1;
  if ((local_8 == 0) && ((local_c & 4) == 0)) {
    if ((local_c & 0x20) == 0) goto LAB_0074783e;
    local_8 = *puVar3;
    (**(code **)(local_8 + 0x3c))(*(uint *)(in_ECX + 0x40) / uVar4);
    local_8 = *puVar3;
    (**(code **)(local_8 + 0x40))((uint)(*(int *)(in_ECX + 0x40) + iVar1) / uVar4 - 1);
    *(int *)(in_ECX + 0x40) = *(int *)(in_ECX + 0x40) + iVar1;
    if ((*(uint *)(in_ECX + 0x44) == 0) || (*(uint *)(in_ECX + 0x40) <= *(uint *)(in_ECX + 0x44)))
    goto LAB_0074783e;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_4c,"Engine\\RendPCDX8\\PCDX8VertexBlockMapper.cpp");
    iVar1 = FUN_006018db(4,local_4c,0x22b,local_30);
    uVar4 = *(uint *)(in_ECX + 0x44);
    pcVar16 = " > m_sysMemBufferAllocationSize ";
    uVar7 = *(uint *)(in_ECX + 0x40);
    pcVar14 = "m_unSysMemVertexBufferUsageBytes ";
    pcVar11 = operator<<_exref;
  }
  else {
    local_10 = *puVar3;
    (**(code **)(local_10 + 0x3c))(*(uint *)(in_ECX + 0x3c) / uVar4);
    local_10 = *puVar3;
    (**(code **)(local_10 + 0x40))((uint)(*(int *)(in_ECX + 0x3c) + iVar1) / uVar4 - 1);
    *(int *)(in_ECX + 0x3c) = *(int *)(in_ECX + 0x3c) + iVar1;
    if (local_8 != 0) {
      FUN_00741228(iVar1);
    }
    if ((local_c & 4) != 0) {
      FUN_00741236(iVar1);
    }
    iVar5 = (**(code **)(**(int **)(in_ECX + 0x14) + 0x90))();
    pcVar11 = operator<<_exref;
    if ((*(int *)(iVar5 + 0x14) != 0) && (local_8 != 0)) {
      piVar9 = *(int **)(in_ECX + 0xc);
      pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (**(code **)(**(int **)(in_ECX + 0x14) + 0x2c))();
      pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (**(code **)(*piVar9 + 0x1b0))();
      iVar5 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              compare(pbVar6,pbVar2);
      if (iVar5 == 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_4c,"Engine\\RendPCDX8\\PCDX8VertexBlockMapper.cpp");
        local_c = FUN_006018db(4,local_4c,0x1fe,local_30);
        piVar9 = *(int **)(in_ECX + 0xc);
        pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (**(code **)(**(int **)(in_ECX + 0x14) + 0x2c))();
        pcVar14 = " does not match the clusters resID ";
        pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (**(code **)(*piVar9 + 0x1b0))();
        pbVar10 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                  (local_c + 0x40),"Global cluster ");
        pbVar10 = std::operator<<(pbVar10,pbVar6);
        pbVar10 = std::operator<<(pbVar10,pcVar14);
        std::operator<<(pbVar10,pbVar2);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
      }
      (**(code **)(**(int **)(in_ECX + 0x14) + 0x78))(iVar1);
      iVar1 = (**(code **)(**(int **)(in_ECX + 0x14) + 0x88))();
      if (iVar1 != 0) {
        piVar9 = *(int **)(in_ECX + 0x14);
        uVar4 = (**(code **)(*piVar9 + 0x88))();
        uVar7 = (**(code **)(*piVar9 + 0x80))();
        if (uVar4 < uVar7) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_4c,"Engine\\RendPCDX8\\PCDX8VertexBlockMapper.cpp");
          local_c = FUN_006018db(4,local_4c,0x209,local_30);
          piVar9 = *(int **)(in_ECX + 0x14);
          pcVar15 = "allocationData.dat and try again";
          pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (**(code **)(*piVar9 + 0x90))();
          pcVar13 = "Delete your ";
          pcVar16 = ".";
          p_Var12 = endl_exref;
          uVar4 = (**(code **)(*piVar9 + 0x80))();
          pcVar14 = ": allocating more data than orignal size ";
          pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   (**(code **)(*piVar9 + 0x2c))();
          pbVar10 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                    (local_c + 0x40),pbVar6);
          pbVar10 = std::operator<<(pbVar10,pcVar14);
          pbVar10 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                              (pbVar10,uVar4);
          pbVar10 = std::operator<<(pbVar10,pcVar16);
          pbVar10 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                              (pbVar10,p_Var12);
          pbVar10 = std::operator<<(pbVar10,pcVar13);
          pbVar10 = std::operator<<(pbVar10,pbVar2);
          std::operator<<(pbVar10,pcVar15);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
        }
      }
      iVar1 = *DAT_00c4d2a0;
      pcVar14 = (char *)(**(code **)(**(int **)(in_ECX + 0x14) + 0x90))("allocationdata.dat",0,2,0);
      uVar8 = std::operator+(local_68,pcVar14);
      piVar9 = (int *)(**(code **)(iVar1 + 0xc))(uVar8);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
      (**(code **)(**(int **)(in_ECX + 0x14) + 0x80))();
      FUN_006ba7a0();
      (**(code **)(**(int **)(in_ECX + 0x14) + 0x84))();
      FUN_006ba7a0();
      puVar3 = local_14;
      if (piVar9 != (int *)0x0) {
        (**(code **)(*piVar9 + 4))();
        puVar3 = local_14;
      }
    }
    iVar1 = (**(code **)(**(int **)(in_ECX + 0x14) + 0x88))();
    if (((iVar1 == 0) || (local_8 == 0)) ||
       (uVar4 = (**(code **)(**(int **)(in_ECX + 0x14) + 0x88))(), *(uint *)(in_ECX + 0x3c) <= uVar4
       )) goto LAB_0074783e;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_4c,"Engine\\RendPCDX8\\PCDX8VertexBlockMapper.cpp");
    iVar1 = FUN_006018db(4,local_4c,0x217,local_30);
    uVar4 = (**(code **)(**(int **)(in_ECX + 0x14) + 0x88))();
    pcVar16 = " > StaticVertexBufferSize ";
    uVar7 = *(uint *)(in_ECX + 0x3c);
    pcVar14 = "m_unVertexBufferUsageBytes ";
  }
  pbVar10 = (basic_ostream<char,struct_std::char_traits<char>_> *)
            (*pcVar11)(iVar1 + 0x40,pcVar14,uVar7,pcVar16);
  pbVar10 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar10,uVar7);
  pbVar10 = (basic_ostream<char,struct_std::char_traits<char>_> *)(*pcVar11)(pbVar10);
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar10,uVar4);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_30);
LAB_0074783e:
  (**(code **)(*puVar3 + 0x34))();
  FUN_00747276(&local_14);
  return 1;
}


