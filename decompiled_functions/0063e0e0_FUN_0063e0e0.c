// Function: FUN_0063e0e0
// Address: 0063e0e0


/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 __fastcall FUN_0063e0e0(int param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  undefined4 uVar5;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar6;
  int iVar7;
  uint uVar8;
  uint unaff_EBX;
  uint uVar9;
  int unaff_EBP;
  uint uVar10;
  int unaff_ESI;
  uint uVar11;
  ulong uVar12;
  ulong uVar13;
  char *pcVar14;
  char *pcVar15;
  ulong uVar16;
  char *pcVar17;
  int *piVar18;
  int *piVar19;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_10a4 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_10a0 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_109c [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1090 [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1088 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1084 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1068 [4];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1064 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1058 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_103c [44];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1010 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_1004 [44];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_fd8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_fbc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_fa0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_f84 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_f68 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_f4c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_f30 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_f14 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_ef8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_edc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_ec0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_ea4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_e88 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_e6c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_e50 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_e34 [220];
  char acStack_d58 [16];
  undefined1 auStack_d48 [480];
  char acStack_b68 [16];
  char acStack_b58 [512];
  uint uStack_958;
  uint uStack_954;
  ulong uStack_950;
  ulong uStack_94c;
  ulong uStack_944;
  undefined1 auStack_ec [12];
  uint uStack_e0;
  undefined4 uStack_4;
  
  uStack_4 = 0x63e0ea;
  uVar2 = FUN_00673840();
  if (uVar2 < 0x801) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_10a0,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1084,"");
    iVar3 = FUN_005821a0(4,local_1084,0,local_10a0);
    pbVar4 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00580eb0(local_1068,"Your version of DirectX is %X, you need at least DirectX8.1 ",
                          uVar2);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),pbVar4);
    FUN_00582270();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1068);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1084);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_10a0);
  }
  iVar3 = Direct3DCreate8(0xdc);
  *(int *)(param_1 + 0x8c) = iVar3;
  if (iVar3 == 0) {
    uVar5 = Direct3DCreate8(0x78);
    *(undefined4 *)(param_1 + 0x8c) = uVar5;
  }
  if (*(int *)(param_1 + 0x8c) == 0) {
    return 0;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1084,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_10a0,"ENGINE\\RendPCDX8\\PCDX8RendererInit.cpp");
  iVar3 = FUN_005821a0(5,local_10a0,0x2a6,local_1084);
  uVar2 = (**(code **)(**(int **)(param_1 + 0x8c) + 0x10))(*(int **)(param_1 + 0x8c));
  pbVar6 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                           "Number of adapters:");
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,uVar2);
  FUN_00582270();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_10a4);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1088);
  piVar18 = *(int **)(param_1 + 0x8c);
  iVar3 = (**(code **)(*piVar18 + 0x10))();
  uVar2 = 0;
  if (iVar3 != 0) {
    do {
      (**(code **)(**(int **)(param_1 + 0x8c) + 0x14))
                (*(int **)(param_1 + 0x8c),uVar2,0,auStack_d48);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_109c,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xffffef48,"ENGINE\\RendPCDX8\\PCDX8RendererInit.cpp");
      iVar3 = FUN_005821a0(5,&stack0xffffef48,0x2ac,abStack_109c);
      pbVar6 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                               "Adapter:");
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,uVar2);
      FUN_00582270();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xffffef48);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_109c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_fbc,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_f84,"ENGINE\\RendPCDX8\\PCDX8RendererInit.cpp");
      iVar3 = FUN_005821a0(5,abStack_f84,0x2ad,abStack_fbc);
      pcVar14 = acStack_d58;
      pbVar6 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                               "Driver:");
      std::operator<<(pbVar6,pcVar14);
      FUN_00582270();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_f84);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_fbc);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1010,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_edc,"ENGINE\\RendPCDX8\\PCDX8RendererInit.cpp");
      iVar3 = FUN_005821a0(5,abStack_edc,0x2ae,abStack_1010);
      pcVar14 = acStack_b58;
      pbVar6 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                               "Description:");
      std::operator<<(pbVar6,pcVar14);
      FUN_00582270();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_edc);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1010);
      uVar8 = uStack_954 & 0xffff;
      uVar11 = uStack_954 >> 0x10;
      uVar10 = uStack_958 >> 0x10;
      uVar9 = uStack_958 & 0xffff;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_fd8,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_ea4,"ENGINE\\RendPCDX8\\PCDX8RendererInit.cpp");
      iVar3 = FUN_005821a0(5,abStack_ea4,0x2b5,abStack_fd8);
      pcVar14 = " Build:";
      uVar2 = uVar9;
      pbVar6 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                               "Product:");
      pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,uVar11);
      pbVar6 = std::operator<<(pbVar6,pcVar14);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,uVar2);
      FUN_00582270();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_ea4);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_fd8);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_fa0,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_e6c,"ENGINE\\RendPCDX8\\PCDX8RendererInit.cpp");
      iVar3 = FUN_005821a0(5,abStack_e6c,0x2b6,abStack_fa0);
      pcVar14 = ":";
      pbVar6 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                               "DriverVersion:");
      pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,uVar8);
      pbVar6 = std::operator<<(pbVar6,pcVar14);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,uVar10);
      FUN_00582270();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_e6c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_fa0);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_f68,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_e34,"ENGINE\\RendPCDX8\\PCDX8RendererInit.cpp");
      iVar3 = FUN_005821a0(5,abStack_e34,0x2b7,abStack_f68);
      pcVar15 = " Revision:";
      pcVar14 = " DeviceId:";
      uVar12 = uStack_950;
      uVar13 = uStack_94c;
      uVar16 = uStack_944;
      pbVar6 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                               "VendorId:");
      pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,uVar12);
      pbVar6 = std::operator<<(pbVar6,pcVar14);
      pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,uVar13);
      pbVar6 = std::operator<<(pbVar6,pcVar15);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,uVar16);
      FUN_00582270();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_e34);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_f68);
      cVar1 = FUN_00673c40();
      if (cVar1 != '\0') {
        if (uVar9 < 0x834) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_f30,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_ec0,"ENGINE\\RendPCDX8\\PCDX8RendererInit.cpp");
          iVar3 = FUN_005821a0(5,abStack_ec0,0x2bf,abStack_f30);
          pcVar17 = 
          " is fairly old, you might have performance issues or not be able to play Battlefield";
          pcVar15 = ") driver version ";
          pcVar14 = acStack_b58;
          pbVar6 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                   (iVar3 + 0x40),"Your NVidia Graphic card\'s (");
          pbVar6 = std::operator<<(pbVar6,pcVar14);
          pbVar6 = std::operator<<(pbVar6,pcVar15);
          pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,uVar9)
          ;
          std::operator<<(pbVar6,pcVar17);
          FUN_00582270();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_ec0)
          ;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_f30)
          ;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_ef8,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_e50,"ENGINE\\RendPCDX8\\PCDX8RendererInit.cpp");
          iVar3 = FUN_005821a0(5,abStack_e50,0x2c1,abStack_ef8);
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                          "If you got a internet connection please visit www.nvidia.com and download the latest driver for your OS"
                         );
          FUN_00582270();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_e50)
          ;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_ef8)
          ;
        }
        iVar3 = FUN_00673c70();
        if (iVar3 == 9) {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_1064,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_e88,"ENGINE\\RendPCDX8\\PCDX8RendererInit.cpp");
          iVar3 = FUN_005821a0(5,abStack_e88,0x2c7,abStack_1064);
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                          "GeForce4 Go detected. Disabling hardware accelerated vertex shaders.");
          FUN_00582270();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_e88)
          ;
          pbVar4 = abStack_1064;
        }
        else {
          iVar3 = FUN_00673c70();
          if (iVar3 != 8) goto LAB_0063e87f;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_f14,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (abStack_f4c,"ENGINE\\RendPCDX8\\PCDX8RendererInit.cpp");
          iVar3 = FUN_005821a0(5,abStack_f4c,0x2cd,abStack_f14);
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                          "GeForce4 MX detected. Disabling hardware accelerated vertex shaders.");
          FUN_00582270();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_f4c)
          ;
          pbVar4 = abStack_f14;
        }
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(pbVar4);
        *(undefined1 *)(unaff_EBP + 100) = 0;
      }
LAB_0063e87f:
      iVar3 = unaff_EBP;
      piVar19 = piVar18;
      (**(code **)(**(int **)(unaff_EBP + 0x8c) + 0x34))
                (*(int **)(unaff_EBP + 0x8c),piVar18,1,auStack_ec);
      if ((uStack_e0 & 0x10000) == 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_103c,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_1058,"ENGINE\\RendPCDX8\\PCDX8RendererInit.cpp");
        iVar7 = FUN_005821a0(5,abStack_1058,0x2dc,abStack_103c);
        pcVar15 = " does not support Hardware Transform and Lighting (HTL)";
        pcVar14 = acStack_b68;
        pbVar6 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                 (iVar7 + 0x40),"Your Graphic card ");
        pbVar6 = std::operator<<(pbVar6,pcVar14);
        std::operator<<(pbVar6,pcVar15);
        FUN_00582270();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1058);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_103c);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_1090,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (abStack_1004,"ENGINE\\RendPCDX8\\PCDX8RendererInit.cpp");
        iVar7 = FUN_005821a0(5,abStack_1004,0x2dd,abStack_1090);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar7 + 0x40),
                        "You might experinence very low performance and even crashes, Please note that Battlefield only officially supports cards that supports HTL"
                       );
        FUN_00582270();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1004);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_1090);
      }
      uVar9 = (int)piVar18 + 1;
      uVar8 = (**(code **)(**(int **)(unaff_EBP + 0x8c) + 0x10))(*(int **)(unaff_EBP + 0x8c));
      param_1 = unaff_ESI;
      uVar2 = unaff_EBX;
      unaff_EBP = iVar3;
      piVar18 = piVar19;
    } while (uVar9 < uVar8);
  }
  return 1;
}


