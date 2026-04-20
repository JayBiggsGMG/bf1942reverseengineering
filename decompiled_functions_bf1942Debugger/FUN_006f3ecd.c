/*
 * Program: BF1942_r.exe
 * Function: FUN_006f3ecd
 * Entry: 006f3ecd
 * Naming: address-based
 */


uint FUN_006f3ecd(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  uint extraout_EAX;
  uint uVar3;
  uint uVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  undefined4 uVar6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar7;
  int iVar8;
  uint extraout_EAX_00;
  int *in_ECX;
  undefined8 uVar9;
  bool bVar10;
  char *pcVar11;
  char *pcVar12;
  int *piVar13;
  int *piVar14;
  int *piVar15;
  void *pvVar16;
  ulong uVar17;
  undefined1 local_1f4 [30];
  byte local_1d6;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_60 [28];
  int local_44;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int local_8;
  
  iVar2 = FUN_006f1eea(param_1);
  if (iVar2 == -1) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_40,"Engine\\RendPCDX8\\PCDX8RendererInit.cpp");
    iVar2 = FUN_006018db(4,local_40,0x368,local_24);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                    "Invalid videomode specified");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    return extraout_EAX & 0xffffff00;
  }
  FUN_006f1f4c(iVar2);
  (**(code **)(*(int *)in_ECX[0x23] + 0x34))((int *)in_ECX[0x23],0,1,local_1f4);
  if ((local_1d6 & 1) == 0) {
    in_ECX[0x2e] = 0x20;
  }
  else {
    in_ECX[0x2e] = 0x40;
  }
  cVar1 = (**(code **)(*in_ECX + 0xe8))();
  if (cVar1 == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"Engine\\RendPCDX8\\PCDX8RendererInit.cpp");
    iVar2 = FUN_006018db(5,local_24,0x39a,local_40);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                    "doesn\'t supports pure d3d device.");
    FUN_00601a5c();
  }
  else {
    uVar3 = (**(code **)(*in_ECX + 0x138))();
    if (((*(uint *)(in_ECX[0x49] + 0xd4) & uVar3) == 0) &&
       ((*(uint *)(in_ECX[0x49] + 0xd8) & uVar3) == 0)) {
      param_1._0_1_ = false;
    }
    else {
      param_1._0_1_ = true;
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"Engine\\RendPCDX8\\PCDX8RendererInit.cpp");
    local_8 = FUN_006018db(5,local_24,0x385,local_40);
    uVar3 = *(uint *)(in_ECX[0x49] + 0xdc);
    pcVar12 = " m_d3dCaps->mMinVertexShaderConstants:";
    uVar4 = (**(code **)(*in_ECX + 0x13c))();
    pcVar11 = " getSupportedMaxVertexShaderConstants():";
    bVar10 = param_1._0_1_;
    pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),
                             "supports pure d3d device. validVersion:");
    pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,bVar10);
    pbVar5 = std::operator<<(pbVar5,pcVar11);
    pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,uVar4);
    pbVar5 = std::operator<<(pbVar5,pcVar12);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,uVar3);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    if ((param_1._0_1_ == false) ||
       (uVar3 = (**(code **)(*in_ECX + 0x13c))(), uVar3 < *(uint *)(in_ECX[0x49] + 0xdc)))
    goto LAB_006f4378;
    if ((in_ECX[0x4b] == 1) || (in_ECX[0x4b] == 2)) {
      in_ECX[0x4b] = 3;
    }
    uVar3 = in_ECX[0x2e];
    if (uVar3 == 0x40) {
      uVar3 = FUN_006f3bb1(in_ECX[0x4b]);
      uVar3 = uVar3 | 0x40;
    }
    iVar2 = (**(code **)(*(int *)in_ECX[0x23] + 0x3c))
                      ((int *)in_ECX[0x23],0,1,in_ECX[0x1c],uVar3,in_ECX + 0x2f,in_ECX + 0x24);
    if (iVar2 < 0) {
      uVar3 = in_ECX[0x2e];
      if (uVar3 == 0x40) {
        uVar3 = FUN_006f3bb1(in_ECX[0x4b]);
        uVar3 = uVar3 | 0x40;
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_24,"Engine\\RendPCDX8\\PCDX8RendererInit.cpp");
      local_8 = FUN_006018db(0,local_24,0x38d,local_40);
      uVar6 = (**(code **)(*(int *)in_ECX[0x23] + 0x3c))
                        ((int *)in_ECX[0x23],0,1,in_ECX[0x1c],uVar3,in_ECX + 0x2f,in_ECX + 0x24);
      uVar6 = FUN_004b299a(uVar6);
      pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(local_60,uVar6);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),pbVar7)
      ;
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    }
    if (in_ECX[0x24] != 0) goto LAB_006f4378;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"Engine\\RendPCDX8\\PCDX8RendererInit.cpp");
    iVar2 = FUN_006018db(5,local_24,0x392,local_40);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                    "Could not create a pure device retry with mixed");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    in_ECX[0x4b] = 2;
    iVar2 = *(int *)in_ECX[0x23];
    piVar14 = in_ECX + 0x24;
    piVar13 = in_ECX + 0x2f;
    uVar9 = FUN_006f3bb1(2);
    iVar2 = (**(code **)(iVar2 + 0x3c))
                      ((int)((ulonglong)uVar9 >> 0x20),0,1,in_ECX[0x1c],(int)uVar9,piVar13,piVar14);
    if (-1 < iVar2) goto LAB_006f4378;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"Engine\\RendPCDX8\\PCDX8RendererInit.cpp");
    local_8 = FUN_006018db(0,local_24,0x394,local_40);
    iVar2 = *(int *)in_ECX[0x23];
    piVar14 = in_ECX + 0x24;
    piVar13 = in_ECX + 0x2f;
    uVar9 = FUN_006f3bb1(in_ECX[0x4b]);
    uVar6 = (**(code **)(iVar2 + 0x3c))
                      ((int)((ulonglong)uVar9 >> 0x20),0,1,in_ECX[0x1c],(int)uVar9,piVar13,piVar14);
    uVar6 = FUN_004b299a(uVar6);
    pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_60,uVar6);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),pbVar7);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
LAB_006f4378:
  piVar14 = in_ECX + 0x24;
  if (*piVar14 == 0) {
    uVar9 = CONCAT44(piVar14,in_ECX[0x2e]);
    if (in_ECX[0x2e] == 0x40) {
      uVar9 = FUN_006f3bb1(in_ECX[0x4b]);
    }
    local_8 = (int)uVar9;
    local_44 = *(int *)in_ECX[0x23];
    iVar2 = (**(code **)(local_44 + 0x3c))
                      ((int *)in_ECX[0x23],0,1,in_ECX[0x1c],local_8,in_ECX + 0x2f,
                       (int)((ulonglong)uVar9 >> 0x20));
    if (iVar2 < 0) {
      iVar2 = in_ECX[0x2e];
      if (iVar2 == 0x40) {
        iVar2 = FUN_006f3bb1(in_ECX[0x4b]);
      }
      local_8 = iVar2;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_24,"Engine\\RendPCDX8\\PCDX8RendererInit.cpp");
      local_44 = FUN_006018db(0,local_24,0x39f,local_40);
      uVar6 = (**(code **)(*(int *)in_ECX[0x23] + 0x3c))
                        ((int *)in_ECX[0x23],0,1,in_ECX[0x1c],local_8,in_ECX + 0x2f,piVar14);
      uVar6 = FUN_004b299a(uVar6);
      pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               FUN_00601cbf(local_60,uVar6);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_44 + 0x40),pbVar7
                     );
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    }
    if (((*piVar14 == 0) && (in_ECX[0x3a] != 0x7fffffff)) && (in_ECX[0x3a] != 0)) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_24,"Engine\\RendPCDX8\\PCDX8RendererInit.cpp");
      iVar2 = FUN_006018db(0,local_24,0x3a2,local_40);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                      "Cannot create device. Retrying to create it again with no refresh rate on.");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
      in_ECX[0x3a] = 0;
      local_44 = *(int *)in_ECX[0x23];
      piVar13 = in_ECX + 0x2f;
      piVar15 = piVar14;
      uVar9 = FUN_006f3bb1(in_ECX[0x4b]);
      iVar2 = (**(code **)(local_44 + 0x3c))
                        ((int)((ulonglong)uVar9 >> 0x20),0,1,in_ECX[0x1c],(int)uVar9,piVar13,piVar15
                        );
      if (iVar2 < 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_24,"Engine\\RendPCDX8\\PCDX8RendererInit.cpp");
        local_8 = FUN_006018db(0,local_24,0x3a5,local_40);
        local_44 = *(int *)in_ECX[0x23];
        piVar13 = in_ECX + 0x2f;
        piVar15 = piVar14;
        uVar9 = FUN_006f3bb1(in_ECX[0x4b]);
        uVar6 = (**(code **)(local_44 + 0x3c))
                          ((int)((ulonglong)uVar9 >> 0x20),0,1,in_ECX[0x1c],(int)uVar9,piVar13,
                           piVar15);
        uVar6 = FUN_004b299a(uVar6);
        pbVar7 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00601cbf(local_60,uVar6);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),
                        pbVar7);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
      }
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_24,"Engine\\RendPCDX8\\PCDX8RendererInit.cpp");
  iVar2 = FUN_006018db(5,local_24,0x3a9,local_40);
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                  "D3D Present parameters");
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_24,"Engine\\RendPCDX8\\PCDX8RendererInit.cpp");
  iVar2 = FUN_006018db(5,local_24,0x3aa,local_40);
  uVar3 = in_ECX[0x2f];
  pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                           "m_d3dpp.BackBufferWidth ");
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,uVar3);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_24,"Engine\\RendPCDX8\\PCDX8RendererInit.cpp");
  iVar2 = FUN_006018db(5,local_24,0x3ab,local_40);
  uVar3 = in_ECX[0x30];
  pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                           "m_d3dpp.BackBufferHeight ");
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,uVar3);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_24,"Engine\\RendPCDX8\\PCDX8RendererInit.cpp");
  iVar8 = FUN_006018db(5,local_24,0x3ac,local_40);
  iVar2 = in_ECX[0x31];
  pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar8 + 0x40),
                           "m_d3dpp.BackBufferFormat ");
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,iVar2);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_24,"Engine\\RendPCDX8\\PCDX8RendererInit.cpp");
  iVar2 = FUN_006018db(5,local_24,0x3ad,local_40);
  uVar3 = in_ECX[0x32];
  pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                           "m_d3dpp.BackBufferCount ");
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,uVar3);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_24,"Engine\\RendPCDX8\\PCDX8RendererInit.cpp");
  iVar8 = FUN_006018db(5,local_24,0x3ae,local_40);
  iVar2 = in_ECX[0x34];
  pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar8 + 0x40),
                           "m_d3dpp.SwapEffect ");
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,iVar2);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_24,"Engine\\RendPCDX8\\PCDX8RendererInit.cpp");
  iVar2 = FUN_006018db(5,local_24,0x3af,local_40);
  pvVar16 = (void *)in_ECX[0x35];
  pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                           "m_d3dpp.hDeviceWindow ");
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,pvVar16);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_24,"Engine\\RendPCDX8\\PCDX8RendererInit.cpp");
  iVar8 = FUN_006018db(5,local_24,0x3b0,local_40);
  iVar2 = in_ECX[0x36];
  pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar8 + 0x40),
                           "m_d3dpp.Windowed ");
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,iVar2);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_24,"Engine\\RendPCDX8\\PCDX8RendererInit.cpp");
  iVar8 = FUN_006018db(5,local_24,0x3b1,local_40);
  iVar2 = in_ECX[0x37];
  pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar8 + 0x40),
                           "m_d3dpp.EnableAutoDepthStencil ");
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,iVar2);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_24,"Engine\\RendPCDX8\\PCDX8RendererInit.cpp");
  iVar8 = FUN_006018db(5,local_24,0x3b2,local_40);
  iVar2 = in_ECX[0x38];
  pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar8 + 0x40),
                           "m_d3dpp.AutoDepthStencilFormat ");
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,iVar2);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_24,"Engine\\RendPCDX8\\PCDX8RendererInit.cpp");
  iVar2 = FUN_006018db(5,local_24,0x3b3,local_40);
  uVar17 = in_ECX[0x39];
  pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                           "m_d3dpp.Flags ");
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,uVar17);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_24,"Engine\\RendPCDX8\\PCDX8RendererInit.cpp");
  iVar2 = FUN_006018db(5,local_24,0x3b4,local_40);
  uVar3 = in_ECX[0x3a];
  pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                           "m_d3dpp.FullScreen_RefreshRateInHz ");
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,uVar3);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_24,"Engine\\RendPCDX8\\PCDX8RendererInit.cpp");
  iVar2 = FUN_006018db(5,local_24,0x3b5,local_40);
  uVar3 = in_ECX[0x3b];
  pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                           "m_d3dpp.FullScreen_PresentationInterval ");
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,uVar3);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  if (*piVar14 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_24,"Engine\\RendPCDX8\\PCDX8RendererInit.cpp");
    iVar2 = FUN_006018db(4,local_24,0x3b8,local_40);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                    "3DDevice creation failed. Printing debug data.....");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
    uVar3 = extraout_EAX_00 & 0xffffff00;
  }
  else {
    uVar3 = CONCAT31((int3)((uint)piVar14 >> 8),1);
  }
  return uVar3;
}


