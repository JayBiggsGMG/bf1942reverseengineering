// Function: FUN_0063f000
// Address: 0063f000


undefined4 __fastcall FUN_0063f000(int *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar6;
  code *pcVar7;
  undefined8 uVar8;
  char *pcVar9;
  char *pcVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  void *pvVar14;
  ulong uVar15;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_1e0;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1d0 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1c4 [16];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1b4 [12];
  int iStack_1a8;
  uint uStack_c8;
  
  iVar2 = FUN_0063dc40();
  if (iVar2 == -1) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1d0,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1b4,"");
    pbStack_1e0 = local_1b4;
    iVar2 = FUN_005821a0(4);
    pbStack_1e0 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x63f05c;
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                    "Invalid videomode specified");
    FUN_00582270();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1b4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1d0);
    return 0;
  }
  FUN_0063dcb0();
  pbStack_1e0 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0;
  (**(code **)(*(int *)param_1[0x23] + 0x34))((int *)param_1[0x23]);
  if ((uStack_c8 & 0x10000) == 0) {
    param_1[0x2e] = 0x20;
  }
  else {
    param_1[0x2e] = 0x40;
  }
  cVar1 = (**(code **)(*param_1 + 0xe8))();
  if (cVar1 == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c4,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_1e0,"ENGINE\\RendPCDX8\\PCDX8RendererInit.cpp");
    iVar2 = FUN_005821a0(5,&pbStack_1e0,0x39a,abStack_1c4);
    pcVar7 = operator<<_exref;
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                    "doesn\'t supports pure d3d device.");
    FUN_00582270();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_1e0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c4);
  }
  else {
    uVar3 = (**(code **)(*param_1 + 0x138))();
    if (((*(uint *)(param_1[0x49] + 0xd4) & uVar3) == 0) &&
       ((*(uint *)(param_1[0x49] + 0xd8) & uVar3) == 0)) {
      cVar1 = '\0';
    }
    else {
      cVar1 = '\x01';
    }
    iStack_1a8 = CONCAT31(iStack_1a8._1_3_,cVar1);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c4,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_1e0,"ENGINE\\RendPCDX8\\PCDX8RendererInit.cpp");
    iVar4 = FUN_005821a0(5,&pbStack_1e0,0x385,abStack_1c4);
    uVar3 = *(uint *)(param_1[0x49] + 0xdc);
    pcVar10 = " m_d3dCaps->mMinVertexShaderConstants:";
    uVar5 = (**(code **)(*param_1 + 0x13c))();
    pcVar7 = operator<<_exref;
    pcVar9 = " getSupportedMaxVertexShaderConstants():";
    iVar2 = iStack_1a8;
    pbVar6 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                             "supports pure d3d device. validVersion:");
    pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                       (pbVar6,SUB41(iVar2,0));
    pbVar6 = std::operator<<(pbVar6,pcVar9);
    pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,uVar5);
    pbVar6 = std::operator<<(pbVar6,pcVar10);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,uVar3);
    FUN_00582270();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_1e0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c4);
    if (cVar1 != '\0') {
      uVar3 = (**(code **)(*param_1 + 0x13c))();
      if (*(uint *)(param_1[0x49] + 0xdc) <= uVar3) {
        if ((param_1[0x4b] == 1) || (param_1[0x4b] == 2)) {
          param_1[0x4b] = 3;
        }
        uVar3 = param_1[0x2e];
        if (uVar3 == 0x40) {
          uVar3 = FUN_0063ef30(param_1[0x4b]);
          uVar3 = uVar3 | 0x40;
        }
        piVar12 = param_1 + 0x24;
        piVar11 = param_1 + 0x2f;
        (**(code **)(*(int *)param_1[0x23] + 0x3c))
                  ((int *)param_1[0x23],0,1,param_1[0x1c],uVar3,piVar11,piVar12);
        if (*piVar12 == 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_1c4,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&pbStack_1e0,"ENGINE\\RendPCDX8\\PCDX8RendererInit.cpp");
          iVar2 = FUN_005821a0(5,&pbStack_1e0,0x392,abStack_1c4);
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                          "Could not create a pure device retry with mixed");
          FUN_00582270();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&pbStack_1e0);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c4)
          ;
          param_1[0x4b] = 2;
          iStack_1a8 = *(int *)param_1[0x23];
          uVar8 = FUN_0063ef30(2);
          (**(code **)(iStack_1a8 + 0x3c))
                    ((int)((ulonglong)uVar8 >> 0x20),0,1,param_1[0x1c],(int)uVar8,piVar11,piVar12);
        }
      }
    }
  }
  piVar12 = param_1 + 0x24;
  if (param_1[0x24] == 0) {
    iVar2 = param_1[0x2e];
    if (iVar2 == 0x40) {
      iVar2 = FUN_0063ef30(param_1[0x4b]);
    }
    piVar11 = param_1 + 0x2f;
    (**(code **)(*(int *)param_1[0x23] + 0x3c))
              ((int *)param_1[0x23],0,1,param_1[0x1c],iVar2,piVar11,piVar12);
    if (((*piVar12 == 0) && (param_1[0x3a] != 0x7fffffff)) && (param_1[0x3a] != 0)) {
      param_1[0x3a] = 0;
      iStack_1a8 = *(int *)param_1[0x23];
      piVar13 = piVar12;
      uVar8 = FUN_0063ef30(param_1[0x4b]);
      (**(code **)(iStack_1a8 + 0x3c))
                ((int)((ulonglong)uVar8 >> 0x20),0,1,param_1[0x1c],(int)uVar8,piVar11,piVar13);
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c4,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &pbStack_1e0,"ENGINE\\RendPCDX8\\PCDX8RendererInit.cpp");
  iVar2 = FUN_005821a0(5,&pbStack_1e0,0x3a9,abStack_1c4);
  (*pcVar7)(iVar2 + 0x40,"D3D Present parameters");
  FUN_00582270();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &pbStack_1e0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c4);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c4,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &pbStack_1e0,"ENGINE\\RendPCDX8\\PCDX8RendererInit.cpp");
  iVar2 = FUN_005821a0(5,&pbStack_1e0,0x3aa,abStack_1c4);
  uVar3 = param_1[0x2f];
  pbVar6 = (basic_ostream<char,struct_std::char_traits<char>_> *)
           (*pcVar7)(iVar2 + 0x40,"m_d3dpp.BackBufferWidth ");
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,uVar3);
  FUN_00582270();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &pbStack_1e0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c4);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c4,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &pbStack_1e0,"ENGINE\\RendPCDX8\\PCDX8RendererInit.cpp");
  iVar2 = FUN_005821a0(5,&pbStack_1e0,0x3ab,abStack_1c4);
  uVar3 = param_1[0x30];
  pbVar6 = (basic_ostream<char,struct_std::char_traits<char>_> *)
           (*pcVar7)(iVar2 + 0x40,"m_d3dpp.BackBufferHeight ");
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,uVar3);
  FUN_00582270();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &pbStack_1e0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c4);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c4,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &pbStack_1e0,"ENGINE\\RendPCDX8\\PCDX8RendererInit.cpp");
  iVar4 = FUN_005821a0(5,&pbStack_1e0,0x3ac,abStack_1c4);
  iVar2 = param_1[0x31];
  pbVar6 = (basic_ostream<char,struct_std::char_traits<char>_> *)
           (*pcVar7)(iVar4 + 0x40,"m_d3dpp.BackBufferFormat ");
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,iVar2);
  FUN_00582270();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &pbStack_1e0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c4);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c4,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &pbStack_1e0,"ENGINE\\RendPCDX8\\PCDX8RendererInit.cpp");
  iVar2 = FUN_005821a0(5,&pbStack_1e0,0x3ad,abStack_1c4);
  uVar3 = param_1[0x32];
  pbVar6 = (basic_ostream<char,struct_std::char_traits<char>_> *)
           (*pcVar7)(iVar2 + 0x40,"m_d3dpp.BackBufferCount ");
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,uVar3);
  FUN_00582270();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &pbStack_1e0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c4);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c4,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &pbStack_1e0,"ENGINE\\RendPCDX8\\PCDX8RendererInit.cpp");
  iVar4 = FUN_005821a0(5,&pbStack_1e0,0x3ae,abStack_1c4);
  iVar2 = param_1[0x34];
  pbVar6 = (basic_ostream<char,struct_std::char_traits<char>_> *)
           (*pcVar7)(iVar4 + 0x40,"m_d3dpp.SwapEffect ");
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,iVar2);
  FUN_00582270();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &pbStack_1e0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c4);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c4,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &pbStack_1e0,"ENGINE\\RendPCDX8\\PCDX8RendererInit.cpp");
  iVar2 = FUN_005821a0(5,&pbStack_1e0,0x3af,abStack_1c4);
  pvVar14 = (void *)param_1[0x35];
  pbVar6 = (basic_ostream<char,struct_std::char_traits<char>_> *)
           (*pcVar7)(iVar2 + 0x40,"m_d3dpp.hDeviceWindow ");
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,pvVar14);
  FUN_00582270();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &pbStack_1e0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c4);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c4,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &pbStack_1e0,"ENGINE\\RendPCDX8\\PCDX8RendererInit.cpp");
  iVar4 = FUN_005821a0(5,&pbStack_1e0,0x3b0,abStack_1c4);
  iVar2 = param_1[0x36];
  pbVar6 = (basic_ostream<char,struct_std::char_traits<char>_> *)
           (*pcVar7)(iVar4 + 0x40,"m_d3dpp.Windowed ");
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,iVar2);
  FUN_00582270();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &pbStack_1e0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c4);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c4,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &pbStack_1e0,"ENGINE\\RendPCDX8\\PCDX8RendererInit.cpp");
  iVar4 = FUN_005821a0(5,&pbStack_1e0,0x3b1,abStack_1c4);
  iVar2 = param_1[0x37];
  pbVar6 = (basic_ostream<char,struct_std::char_traits<char>_> *)
           (*pcVar7)(iVar4 + 0x40,"m_d3dpp.EnableAutoDepthStencil ");
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,iVar2);
  FUN_00582270();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &pbStack_1e0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c4);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c4,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &pbStack_1e0,"ENGINE\\RendPCDX8\\PCDX8RendererInit.cpp");
  iVar4 = FUN_005821a0(5,&pbStack_1e0,0x3b2,abStack_1c4);
  iVar2 = param_1[0x38];
  pbVar6 = (basic_ostream<char,struct_std::char_traits<char>_> *)
           (*pcVar7)(iVar4 + 0x40,"m_d3dpp.AutoDepthStencilFormat ");
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,iVar2);
  FUN_00582270();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &pbStack_1e0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c4);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c4,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &pbStack_1e0,"ENGINE\\RendPCDX8\\PCDX8RendererInit.cpp");
  iVar2 = FUN_005821a0(5,&pbStack_1e0,0x3b3,abStack_1c4);
  uVar15 = param_1[0x39];
  pbVar6 = (basic_ostream<char,struct_std::char_traits<char>_> *)
           (*pcVar7)(iVar2 + 0x40,"m_d3dpp.Flags ");
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,uVar15);
  FUN_00582270();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &pbStack_1e0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c4);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c4,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &pbStack_1e0,"ENGINE\\RendPCDX8\\PCDX8RendererInit.cpp");
  iVar2 = FUN_005821a0(5,&pbStack_1e0,0x3b4,abStack_1c4);
  uVar3 = param_1[0x3a];
  pbVar6 = (basic_ostream<char,struct_std::char_traits<char>_> *)
           (*pcVar7)(iVar2 + 0x40,"m_d3dpp.FullScreen_RefreshRateInHz ");
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,uVar3);
  FUN_00582270();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &pbStack_1e0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c4);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c4,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &pbStack_1e0,"ENGINE\\RendPCDX8\\PCDX8RendererInit.cpp");
  iVar2 = FUN_005821a0(5,&pbStack_1e0,0x3b5,abStack_1c4);
  uVar3 = param_1[0x3b];
  pbVar6 = (basic_ostream<char,struct_std::char_traits<char>_> *)
           (*pcVar7)(iVar2 + 0x40,"m_d3dpp.FullScreen_PresentationInterval ");
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,uVar3);
  FUN_00582270();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &pbStack_1e0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c4);
  if (*piVar12 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c4,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_1e0,"");
    iVar2 = FUN_005821a0(4,&pbStack_1e0,0,abStack_1c4);
    (*pcVar7)(iVar2 + 0x40,"3DDevice creation failed. Printing debug data.....");
    FUN_00582270();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &pbStack_1e0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1c4);
    return 0;
  }
  return 1;
}


