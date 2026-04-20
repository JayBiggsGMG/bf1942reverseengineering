/*
 * Program: BF1942_r.exe
 * Function: FUN_006f2920
 * Entry: 006f2920
 * Naming: address-based
 */


/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_006f2920(void)

{
  char cVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar6;
  int in_ECX;
  ulong uVar7;
  ulong uVar8;
  char *pcVar9;
  char *pcVar10;
  uint uVar11;
  ulong uVar12;
  char *pcVar13;
  undefined1 local_11d0 [30];
  byte local_11b2;
  char local_7fc [512];
  char local_5fc [512];
  uint local_3fc;
  uint local_3f8;
  ulong local_3f4;
  ulong local_3f0;
  ulong local_3e8;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_310 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2f4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2d8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2bc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2a0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_284 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_268 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_230 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_214 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1f8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1dc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1a4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_188 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_16c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_150 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_134 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_118 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_fc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_e0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_c4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_8c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_70 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_54 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  uint local_1c;
  uint local_18;
  uint local_14;
  int local_10;
  uint local_c;
  uint local_8;
  
  local_8 = 0x6f292f;
  local_10 = in_ECX;
  local_c = FUN_0074270b();
  if (local_c < 0x801) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_38,"Engine\\RendPCDX8\\PCDX8RendererInit.cpp");
    local_8 = FUN_006018db(4,local_38,0x296,local_54);
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00601cbf(local_70,"Your version of DirectX is %X, you need at least DirectX8.1 ",
                          local_c);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),pbVar2);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_70);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_54,"Engine\\RendPCDX8\\PCDX8RendererInit.cpp");
  local_8 = FUN_006018db(5,local_54,0x298,local_38);
  pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           FUN_00601cbf(local_70,"Running on DX version %X",local_c);
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_8 + 0x40),pbVar2);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_70);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
  iVar3 = Direct3DCreate8(0xdc);
  *(int *)(in_ECX + 0x8c) = iVar3;
  if (iVar3 == 0) {
    uVar4 = Direct3DCreate8(0x78);
    *(undefined4 *)(in_ECX + 0x8c) = uVar4;
  }
  if (*(int *)(in_ECX + 0x8c) == 0) {
    uVar4 = 0;
  }
  else {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_54,"Engine\\RendPCDX8\\PCDX8RendererInit.cpp");
    local_c = FUN_006018db(5,local_54,0x2a6,local_38);
    uVar5 = (**(code **)(**(int **)(in_ECX + 0x8c) + 0x10))(*(int **)(in_ECX + 0x8c));
    pbVar6 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_c + 0x40),
                             "Number of adapters:");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,uVar5);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
    local_8 = 0;
    iVar3 = (**(code **)(**(int **)(local_10 + 0x8c) + 0x10))(*(int **)(local_10 + 0x8c));
    if (iVar3 != 0) {
      do {
        iVar3 = (**(code **)(**(int **)(local_10 + 0x8c) + 0x14))
                          (*(int **)(local_10 + 0x8c),local_8,0,local_7fc);
        if (iVar3 < 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_54,"Engine\\RendPCDX8\\PCDX8RendererInit.cpp");
          local_c = FUN_006018db(0,local_54,0x2aa,local_38);
          uVar4 = (**(code **)(**(int **)(local_10 + 0x8c) + 0x14))
                            (*(int **)(local_10 + 0x8c),local_8,0,local_7fc);
          uVar4 = FUN_004b299a(uVar4);
          pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                   FUN_00601cbf(local_310,uVar4);
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(local_c + 0x40),
                          pbVar2);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_310);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
        }
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_134,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_230,"Engine\\RendPCDX8\\PCDX8RendererInit.cpp");
        iVar3 = FUN_006018db(5,local_230,0x2ac,local_134);
        uVar5 = local_8;
        pbVar6 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar3 + 0x40),"Adapter:");
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,uVar5);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_230);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_134);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_e0,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_24c,"Engine\\RendPCDX8\\PCDX8RendererInit.cpp");
        iVar3 = FUN_006018db(5,local_24c,0x2ad,local_e0);
        pcVar9 = local_7fc;
        pbVar6 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar3 + 0x40),"Driver:");
        std::operator<<(pbVar6,pcVar9);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_e0);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_118,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_284,"Engine\\RendPCDX8\\PCDX8RendererInit.cpp");
        iVar3 = FUN_006018db(5,local_284,0x2ae,local_118);
        pcVar9 = local_5fc;
        pbVar6 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar3 + 0x40),"Description:");
        std::operator<<(pbVar6,pcVar9);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_284);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_118);
        local_18 = local_3f8 >> 0x10;
        local_1c = local_3f8 & 0xffff;
        local_14 = local_3fc >> 0x10;
        local_c = local_3fc & 0xffff;
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_150,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_2bc,"Engine\\RendPCDX8\\PCDX8RendererInit.cpp");
        iVar3 = FUN_006018db(5,local_2bc,0x2b5,local_150);
        pcVar9 = " Build:";
        uVar5 = local_18;
        uVar11 = local_c;
        pbVar6 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar3 + 0x40),"Product:");
        pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,uVar5);
        pbVar6 = std::operator<<(pbVar6,pcVar9);
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,uVar11);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2bc);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_150);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_188,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_2f4,"Engine\\RendPCDX8\\PCDX8RendererInit.cpp");
        iVar3 = FUN_006018db(5,local_2f4,0x2b6,local_188);
        pcVar9 = ":";
        uVar5 = local_1c;
        uVar11 = local_14;
        pbVar6 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar3 + 0x40),"DriverVersion:");
        pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,uVar5);
        pbVar6 = std::operator<<(pbVar6,pcVar9);
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,uVar11);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2f4);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_188);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c0,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_2a0,"Engine\\RendPCDX8\\PCDX8RendererInit.cpp");
        iVar3 = FUN_006018db(5,local_2a0,0x2b7,local_1c0);
        pcVar10 = " Revision:";
        pcVar9 = " DeviceId:";
        uVar7 = local_3f4;
        uVar8 = local_3f0;
        uVar12 = local_3e8;
        pbVar6 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar3 + 0x40),"VendorId:");
        pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,uVar7);
        pbVar6 = std::operator<<(pbVar6,pcVar9);
        pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,uVar8);
        pbVar6 = std::operator<<(pbVar6,pcVar10);
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,uVar12);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2a0);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c0);
        cVar1 = FUN_00742a48();
        if (cVar1 != '\0') {
          if (local_c < 0x834) {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_1f8,"");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_268,"Engine\\RendPCDX8\\PCDX8RendererInit.cpp");
            iVar3 = FUN_006018db(5,local_268,0x2bf,local_1f8);
            pcVar13 = 
            " is fairly old, you might have performance issues or not be able to play Battlefield";
            pcVar9 = local_5fc;
            pcVar10 = ") driver version ";
            uVar5 = local_c;
            pbVar6 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                     (iVar3 + 0x40),"Your NVidia Graphic card\'s (");
            pbVar6 = std::operator<<(pbVar6,pcVar9);
            pbVar6 = std::operator<<(pbVar6,pcVar10);
            pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                               (pbVar6,uVar5);
            std::operator<<(pbVar6,pcVar13);
            FUN_00601a5c();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_268)
            ;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1f8)
            ;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_8c,"");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_2d8,"Engine\\RendPCDX8\\PCDX8RendererInit.cpp");
            iVar3 = FUN_006018db(5,local_2d8,0x2c1,local_8c);
            std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                            "If you got a internet connection please visit www.nvidia.com and download the latest driver for your OS"
                           );
            FUN_00601a5c();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2d8)
            ;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_8c);
          }
          iVar3 = FUN_00742a71();
          if (iVar3 == 9) {
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_1a4,"");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_16c,"Engine\\RendPCDX8\\PCDX8RendererInit.cpp");
            iVar3 = FUN_006018db(5,local_16c,0x2c7,local_1a4);
            std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                            "GeForce4 Go detected. Disabling hardware accelerated vertex shaders.");
            FUN_00601a5c();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_16c)
            ;
            pbVar2 = local_1a4;
          }
          else {
            iVar3 = FUN_00742a71();
            if (iVar3 != 8) goto LAB_006f310d;
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_214,"");
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_1dc,"Engine\\RendPCDX8\\PCDX8RendererInit.cpp");
            iVar3 = FUN_006018db(5,local_1dc,0x2cd,local_214);
            std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                            "GeForce4 MX detected. Disabling hardware accelerated vertex shaders.");
            FUN_00601a5c();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1dc)
            ;
            pbVar2 = local_214;
          }
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar2);
          *(undefined1 *)(local_10 + 100) = 0;
        }
LAB_006f310d:
        (**(code **)(**(int **)(local_10 + 0x8c) + 0x34))
                  (*(int **)(local_10 + 0x8c),local_8,1,local_11d0);
        if ((local_11b2 & 1) == 0) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_c4,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_a8,"Engine\\RendPCDX8\\PCDX8RendererInit.cpp");
          iVar3 = FUN_006018db(5,local_a8,0x2dc,local_c4);
          pcVar10 = " does not support Hardware Transform and Lighting (HTL)";
          pcVar9 = local_5fc;
          pbVar6 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                   (iVar3 + 0x40),"Your Graphic card ");
          pbVar6 = std::operator<<(pbVar6,pcVar9);
          std::operator<<(pbVar6,pcVar10);
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a8);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_c4);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_70,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_fc,"Engine\\RendPCDX8\\PCDX8RendererInit.cpp");
          iVar3 = FUN_006018db(5,local_fc,0x2dd,local_70);
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                          "You might experinence very low performance and even crashes, Please note that Battlefield only officially supports cards that supports HTL"
                         );
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_fc);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_70);
        }
        local_8 = local_8 + 1;
        uVar5 = (**(code **)(**(int **)(local_10 + 0x8c) + 0x10))(*(int **)(local_10 + 0x8c));
      } while (local_8 < uVar5);
    }
    uVar4 = 1;
  }
  return uVar4;
}


