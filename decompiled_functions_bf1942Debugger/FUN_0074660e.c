/*
 * Program: BF1942_r.exe
 * Function: FUN_0074660e
 * Entry: 0074660e
 * Naming: address-based
 */


undefined1 FUN_0074660e(void)

{
  int iVar1;
  undefined4 uVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  int *piVar4;
  uint uVar5;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  size_t sVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this_00;
  int in_ECX;
  uint uVar7;
  char *pcVar8;
  undefined4 local_78 [3];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_6c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_50 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_34 [28];
  undefined4 local_18;
  uint local_14;
  undefined4 local_10;
  int *local_c;
  undefined1 local_5;
  
  local_5 = 1;
  FUN_00740f86(*(undefined4 *)(in_ECX + 0x1c),local_78);
  local_10 = local_78[0];
  local_18 = 0;
  local_14 = 8;
  if (DAT_00c549c4 == (int *)0x0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_34,"renderer!=0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_50,"Engine\\RendPCDX8\\PCDX8VertexBlockMapper.cpp");
    iVar1 = FUN_006018db(3,local_50,0x117,local_34);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                    "No renderer exists!!!");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
  }
  if ((*(uint *)(in_ECX + 0x20) & 0x10) != 0) {
    local_10 = 0;
  }
  if ((*(uint *)(in_ECX + 0x20) & 0x20) == 0) {
    uVar7 = (**(code **)(*DAT_00c549c4 + 0x138))();
    if (((*(byte *)(in_ECX + 0x20) & 0x10) != 0) &&
       ((iVar1 = (**(code **)(*DAT_00c549c4 + 0x16c))(), iVar1 == 4 || (uVar7 < 0x1000000)))) {
      local_18 = 2;
      local_14 = 0x18;
    }
    if ((*(uint *)(in_ECX + 0x20) & 5) != 0) {
      if (DAT_00bfe6e8 < *(uint *)(in_ECX + 0x3c)) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_34,"Engine\\RendPCDX8\\PCDX8VertexBlockMapper.cpp");
        iVar1 = FUN_006018db(4,local_34,0x144,local_50);
        uVar7 = *(uint *)(in_ECX + 0x3c);
        this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                               "vertexBuffer to large: ");
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,uVar7);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
      }
      if ((*(byte *)(in_ECX + 0x20) & 8) == 0) {
        local_18 = 1;
        iVar1 = (**(code **)(**(int **)(in_ECX + 0x14) + 0x88))();
        if ((iVar1 == 0) || ((*(byte *)(in_ECX + 0x20) & 1) == 0)) {
          iVar1 = (**(code **)(**(int **)(in_ECX + 0x18) + 0x5c))
                            (*(int **)(in_ECX + 0x18),*(undefined4 *)(in_ECX + 0x3c),local_14,
                             local_10,1,in_ECX + 0x28);
          if (iVar1 < 0) {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_50,"");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_34,"Engine\\RendPCDX8\\PCDX8VertexBlockMapper.cpp");
            local_c = (int *)FUN_006018db(0,local_34,0x167,local_50);
            uVar2 = (**(code **)(**(int **)(in_ECX + 0x18) + 0x5c))
                              (*(int **)(in_ECX + 0x18),*(undefined4 *)(in_ECX + 0x3c),local_14,
                               local_10,1,in_ECX + 0x28);
            uVar2 = FUN_004b299a(uVar2);
            pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )FUN_00601cbf(local_6c,uVar2);
            std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_c + 0x10),
                            pbVar3);
            FUN_00601a5c();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6c);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
          }
          DAT_00c74f74 = DAT_00c74f74 + 1;
          FUN_00741298(1);
        }
        else if (*(int *)(in_ECX + 0x28) == 0) {
          iVar1 = **(int **)(in_ECX + 0x18);
          uVar2 = (**(code **)(**(int **)(in_ECX + 0x14) + 0x88))
                            (local_14,local_10,1,(int *)(in_ECX + 0x28));
          iVar1 = (**(code **)(iVar1 + 0x5c))(*(undefined4 *)(in_ECX + 0x18),uVar2);
          if (iVar1 < 0) {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_50,"");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_34,"Engine\\RendPCDX8\\PCDX8VertexBlockMapper.cpp");
            local_c = (int *)FUN_006018db(0,local_34,0x15e,local_50);
            iVar1 = **(int **)(in_ECX + 0x18);
            uVar2 = (**(code **)(**(int **)(in_ECX + 0x14) + 0x88))
                              (local_14,local_10,1,in_ECX + 0x28);
            uVar2 = (**(code **)(iVar1 + 0x5c))(*(undefined4 *)(in_ECX + 0x18),uVar2);
            uVar2 = FUN_004b299a(uVar2);
            pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )FUN_00601cbf(local_6c,uVar2);
            std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_c + 0x10),
                            pbVar3);
            FUN_00601a5c();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6c);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
          }
          DAT_00c74f74 = DAT_00c74f74 + 1;
          FUN_00741298(1);
        }
      }
      else {
        iVar1 = (**(code **)(**(int **)(in_ECX + 0x18) + 0x5c))
                          (*(int **)(in_ECX + 0x18),*(undefined4 *)(in_ECX + 0x3c),0,local_10,2,
                           in_ECX + 0x28);
        if (iVar1 < 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_34,"Engine\\RendPCDX8\\PCDX8VertexBlockMapper.cpp");
          local_c = (int *)FUN_006018db(0,local_34,0x148,local_50);
          uVar2 = (**(code **)(**(int **)(in_ECX + 0x18) + 0x5c))
                            (*(int **)(in_ECX + 0x18),*(undefined4 *)(in_ECX + 0x3c),0,local_10,2,
                             in_ECX + 0x28);
          uVar2 = FUN_004b299a(uVar2);
          pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   FUN_00601cbf(local_6c,uVar2);
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_c + 0x10),
                          pbVar3);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6c);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
        }
        DAT_00c74f74 = DAT_00c74f74 + 1;
      }
    }
    if ((*(byte *)(in_ECX + 0x20) & 2) != 0) {
      if (*(char *)(in_ECX + 0x4c) == '\0') {
        uVar7 = 0;
        pcVar8 = "Dynamic:";
        pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (**(code **)(**(int **)(in_ECX + 0x14) + 0x2c))();
        uVar7 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                find(pbVar3,pcVar8,uVar7);
        if (uVar7 != *(uint *)npos_exref) {
          local_c = *(int **)(in_ECX + 0x14);
          *(undefined1 *)(in_ECX + 0x4d) = 0;
          uVar2 = *(undefined4 *)npos_exref;
          sVar6 = strlen("Dynamic:");
          pbVar3 = local_34;
          this_00 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    (**(code **)(*local_c + 0x2c))(pbVar3,sVar6,uVar2);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::substr
                    (this_00,(uint)pbVar3,sVar6);
          pcVar8 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                   ::c_str(local_34);
          atof(pcVar8);
          iVar1 = FUN_00921ea8();
          *(int *)(in_ECX + 0x48) = iVar1 << 10;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
        }
      }
      local_14 = local_14 | 0x200;
      iVar1 = (**(code **)(**(int **)(in_ECX + 0x18) + 0x5c))
                        (*(int **)(in_ECX + 0x18),*(undefined4 *)(in_ECX + 0x48),local_14,local_10,
                         local_18,in_ECX + 0x28);
      if (iVar1 < 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_34,"Engine\\RendPCDX8\\PCDX8VertexBlockMapper.cpp");
        local_c = (int *)FUN_006018db(0,local_34,0x17b,local_50);
        uVar2 = (**(code **)(**(int **)(in_ECX + 0x18) + 0x5c))
                          (*(int **)(in_ECX + 0x18),*(undefined4 *)(in_ECX + 0x48),local_14,local_10
                           ,local_18,in_ECX + 0x28);
        uVar2 = FUN_004b299a(uVar2);
        pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_6c,uVar2);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_c + 0x10),
                        pbVar3);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
      }
      DAT_00c74f74 = DAT_00c74f74 + 1;
      *(undefined4 *)(in_ECX + 0x3c) = 0;
      FUN_007412a6(1);
      FUN_00741244(*(undefined4 *)(in_ECX + 0x48));
    }
    if (*(int *)(in_ECX + 0x28) == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_34,"Engine\\RendPCDX8\\PCDX8VertexBlockMapper.cpp");
      iVar1 = FUN_006018db(0,local_34,0x196,local_50);
      pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(local_6c,"createVertexBuffer: failed to create vertex buffer.");
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),pbVar3);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
      local_5 = 0;
    }
    uVar7 = 0;
    iVar1 = FUN_00746128();
    if (iVar1 != 0) {
      do {
        (**(code **)(**(int **)(*(int *)(in_ECX + 0x30) + uVar7 * 4) + 0x2c))
                  (*(undefined4 *)(in_ECX + 0x28));
        uVar7 = uVar7 + 1;
        uVar5 = FUN_00746128();
      } while (uVar7 < uVar5);
    }
    (**(code **)(**(int **)(in_ECX + 0x14) + 0x60))();
  }
  else {
    if (*(int *)(in_ECX + 0x24) == 0) {
      uVar2 = thunk_FUN_00494ed3(DAT_00bfe6ec);
      *(undefined4 *)(in_ECX + 0x24) = uVar2;
      *(undefined4 *)(in_ECX + 0x44) = DAT_00bfe6ec;
      if (*(int *)(in_ECX + 0x24) == 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_34,"Engine\\RendPCDX8\\PCDX8VertexBlockMapper.cpp");
        iVar1 = FUN_006018db(0,local_34,0x127,local_50);
        pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_6c,"createVertexBuffer: failed to create sysmem vertex buffer.")
        ;
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),pbVar3)
        ;
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_6c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_34);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_50);
        local_5 = 0;
      }
    }
    uVar7 = 0;
    iVar1 = FUN_00746128();
    if (iVar1 != 0) {
      do {
        piVar4 = (int *)(**(code **)(**(int **)(*(int *)(in_ECX + 0x30) + uVar7 * 4) + 8))(0x10c99e)
        ;
        (**(code **)(*piVar4 + 0x78))(*(undefined4 *)(in_ECX + 0x24));
        uVar7 = uVar7 + 1;
        uVar5 = FUN_00746128();
      } while (uVar7 < uVar5);
    }
  }
  return local_5;
}


