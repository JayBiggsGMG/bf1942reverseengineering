/*
 * Program: BF1942_r.exe
 * Function: FUN_00747f1b
 * Entry: 00747f1b
 * Naming: address-based
 */


undefined4 FUN_00747f1b(void)

{
  int iVar1;
  void *_Dst;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  int in_ECX;
  undefined4 uVar8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_68 [28];
  int local_4c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  undefined4 local_10;
  int local_c;
  uint local_8;
  
  local_10 = 0;
  local_c = 8;
  local_8 = (*(int *)(in_ECX + 0x18) != 0) + 0x65;
  if (((*(byte *)(in_ECX + 0x1c) & 0x10) != 0) &&
     (iVar1 = (**(code **)(*DAT_00c549c4 + 0x16c))(), iVar1 == 2)) {
    local_10 = 2;
    local_c = 0x18;
  }
  uVar5 = *(uint *)(in_ECX + 0x1c);
  if ((uVar5 & 0x20) != 0) {
    if (*(int *)(in_ECX + 0x24) == 0) {
      _Dst = (void *)thunk_FUN_00494ed3(DAT_00bfe6f8);
      *(void **)(in_ECX + 0x24) = _Dst;
      if (_Dst == (void *)0x0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_48,"Engine\\RendPCDX8\\PCDX8IndexBlockMapper.cpp");
        iVar1 = FUN_006018db(2,local_48,0xad,local_2c);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                        "Cannot create Memory");
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
      }
      else {
        memset(_Dst,0,DAT_00bfe6f8);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_2c,"Engine\\RendPCDX8\\PCDX8IndexBlockMapper.cpp");
        iVar1 = FUN_006018db(0,local_2c,0xb2,local_48);
        pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_68,"Creating sysmem indexBuffer %X",
                              *(undefined4 *)(in_ECX + 0x24));
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),pbVar2)
        ;
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
      }
      if (*(int *)(in_ECX + 0x24) == 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_48,"m_pDX8SysmemIndexBuffer != 0");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_2c,"Engine\\RendPCDX8\\PCDX8IndexBlockMapper.cpp");
        iVar1 = FUN_006018db(3,local_2c,0xb6,local_48);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                        "Failed to create sysmem index buffer");
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
      }
    }
    local_8 = 0;
    iVar1 = FUN_00747bf3();
    if (iVar1 == 0) {
      return 1;
    }
    do {
      piVar3 = (int *)(**(code **)(**(int **)(*(int *)(in_ECX + 0x2c) + local_8 * 4) + 8))(0x10c98a)
      ;
      iVar1 = *(int *)(in_ECX + 0x24);
      iVar4 = (**(code **)(*piVar3 + 100))();
      if (iVar4 != iVar1) {
        (**(code **)(*piVar3 + 0x68))(iVar1);
      }
      local_8 = local_8 + 1;
      uVar5 = FUN_00747bf3();
    } while (local_8 < uVar5);
    return 1;
  }
  if ((uVar5 & 5) != 0) {
    piVar3 = *(int **)(in_ECX + 0x14);
    local_10 = 1;
    if ((uVar5 & 8) == 0) {
      iVar1 = (**(code **)(*piVar3 + 0x60))
                        (piVar3,*(undefined4 *)(in_ECX + 0x38),local_c,local_8,1,in_ECX + 0x20);
      if (iVar1 < 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_2c,"Engine\\RendPCDX8\\PCDX8IndexBlockMapper.cpp");
        local_4c = FUN_006018db(0,local_2c,0xd3,local_48);
        uVar6 = (**(code **)(**(int **)(in_ECX + 0x14) + 0x60))
                          (*(int **)(in_ECX + 0x14),*(undefined4 *)(in_ECX + 0x38),local_c,local_8,1
                           ,in_ECX + 0x20);
        uVar6 = FUN_004b299a(uVar6);
        pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_68,uVar6);
        iVar1 = local_4c;
        goto LAB_00748244;
      }
    }
    else {
      iVar1 = (**(code **)(*piVar3 + 0x60))(piVar3,*(undefined4 *)(in_ECX + 0x38),0,local_8,2);
      if (iVar1 < 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_2c,"Engine\\RendPCDX8\\PCDX8IndexBlockMapper.cpp");
        local_c = FUN_006018db(0,local_2c,0xce,local_48);
        uVar6 = (**(code **)(**(int **)(in_ECX + 0x14) + 0x60))
                          (*(int **)(in_ECX + 0x14),*(undefined4 *)(in_ECX + 0x38),0,local_8,2,
                           in_ECX + 0x20);
        uVar6 = FUN_004b299a(uVar6);
        pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_68,uVar6);
        iVar1 = local_c;
LAB_00748244:
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),pbVar2)
        ;
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
      }
    }
    DAT_00c74f70 = DAT_00c74f70 + 1;
  }
  if ((*(uint *)(in_ECX + 0x1c) & 2) == 0) goto LAB_007483a2;
  piVar3 = *(int **)(in_ECX + 0x14);
  if ((*(uint *)(in_ECX + 0x1c) & 8) == 0) {
    iVar1 = (**(code **)(*piVar3 + 0x60))(piVar3,DAT_00bfe6f4,0x208,local_8,local_10,in_ECX + 0x20);
    if (iVar1 < 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_2c,"Engine\\RendPCDX8\\PCDX8IndexBlockMapper.cpp");
      iVar1 = FUN_006018db(0,local_2c,0xe2,local_48);
      uVar8 = 0x208;
      uVar6 = local_10;
      goto LAB_00748348;
    }
  }
  else {
    iVar1 = (**(code **)(*piVar3 + 0x60))(piVar3,DAT_00bfe6f4,0x200,local_8,2);
    if (iVar1 < 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_2c,"Engine\\RendPCDX8\\PCDX8IndexBlockMapper.cpp");
      iVar1 = FUN_006018db(0,local_2c,0xdd,local_48);
      uVar8 = 0x200;
      uVar6 = 2;
LAB_00748348:
      uVar6 = (**(code **)(**(int **)(in_ECX + 0x14) + 0x60))
                        (*(int **)(in_ECX + 0x14),DAT_00bfe6f4,uVar8,local_8,uVar6,in_ECX + 0x20);
      uVar6 = FUN_004b299a(uVar6);
      pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(local_68,uVar6);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),pbVar2);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
    }
  }
  DAT_00c74f70 = DAT_00c74f70 + 1;
LAB_007483a2:
  if (*(int *)(in_ECX + 0x20) == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_48,"m_pDX8IndexBuffer != 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_2c,"Engine\\RendPCDX8\\PCDX8IndexBlockMapper.cpp");
    iVar1 = FUN_006018db(3,local_2c,0xf0,local_48);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                    "Failed to create index buffer");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
  }
  uVar5 = 0;
  iVar1 = FUN_00747bf3();
  if (iVar1 != 0) {
    do {
      (**(code **)(**(int **)(*(int *)(in_ECX + 0x2c) + uVar5 * 4) + 0x48))
                (*(undefined4 *)(in_ECX + 0x20));
      uVar5 = uVar5 + 1;
      uVar7 = FUN_00747bf3();
    } while (uVar5 < uVar7);
  }
  (**(code **)(**(int **)(in_ECX + 0x10) + 0x60))();
  return 1;
}


