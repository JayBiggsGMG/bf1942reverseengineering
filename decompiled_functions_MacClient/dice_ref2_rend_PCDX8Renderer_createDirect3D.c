/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Renderer::createDirect3D
 * Entry: 0023704c
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Renderer::createDirect3D() */

undefined8 __thiscall dice::ref2::rend::PCDX8Renderer::createDirect3D(PCDX8Renderer *this)

{
  uint uVar1;
  uint uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  int iVar7;
  undefined4 uVar8;
  undefined8 uVar5;
  uint uVar9;
  ostream *poVar10;
  char cVar11;
  ulonglong uVar6;
  longlong lVar12;
  string asStack_e70 [12];
  string asStack_e64 [12];
  string asStack_e58 [12];
  string asStack_e4c [12];
  string asStack_e40 [12];
  string asStack_e34 [12];
  string asStack_e28 [12];
  string asStack_e1c [12];
  string asStack_e10 [12];
  string asStack_e04 [12];
  string asStack_df8 [12];
  string asStack_dec [12];
  string asStack_de0 [12];
  string asStack_dd4 [12];
  string asStack_dc8 [12];
  string asStack_dbc [40];
  uint local_d94;
  Debug aDStack_cd8 [152];
  Debug aDStack_c40 [32];
  ostream aoStack_c20 [120];
  Debug aDStack_ba8 [32];
  ostream aoStack_b88 [120];
  Debug aDStack_b10 [32];
  ostream aoStack_af0 [120];
  Debug aDStack_a78 [32];
  ostream aoStack_a58 [120];
  Debug aDStack_9e0 [32];
  ostream aoStack_9c0 [120];
  Debug aDStack_948 [32];
  ostream aoStack_928 [120];
  Debug aDStack_8b0 [32];
  ostream aoStack_890 [120];
  Debug aDStack_818 [32];
  ostream aoStack_7f8 [120];
  Debug aDStack_780 [32];
  ostream aoStack_760 [120];
  Debug aDStack_6e8 [152];
  Debug aDStack_650 [32];
  ostream aoStack_630 [120];
  Debug aDStack_5b8 [32];
  ostream aoStack_598 [120];
  Debug aDStack_520 [32];
  ostream aoStack_500 [120];
  _D3DADAPTER_IDENTIFIER8 a_Stack_488 [512];
  char acStack_288 [512];
  uint local_88;
  uint local_84;
  ulong local_80;
  ulong local_7c;
  ulong local_74;
  
  uVar3 = ZEXT48(&stack0x00000000);
  uVar4 = getDXVersion();
  if ((uVar4 & 0xffffffff) < 0x801) {
    std::string::string(asStack_e70,"");
    std::string::string(asStack_e64,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(uVar3 - 0xcd8,4,uVar3 - 0xe70,0,uVar3 - 0xe64);
    formatString((char *)asStack_e58,"Your version of DirectX is %X, you need at least DirectX8.1 ",
                 uVar4);
    std::operator<<(uVar3 - 0xcb8,uVar3 - 0xe58);
    std::string::~string(asStack_e58);
    Debug::~Debug(aDStack_cd8);
    std::string::~string(asStack_e64);
    std::string::~string(asStack_e70);
  }
  iVar7 = _Direct3DCreate8(0xdc);
  *(int *)(this + 0x8c) = iVar7;
  if (iVar7 == 0) {
    uVar8 = _Direct3DCreate8(0x78);
    *(undefined4 *)(this + 0x8c) = uVar8;
  }
  if (*(int *)(this + 0x8c) == 0) {
    uVar5 = 0;
  }
  else {
    std::string::string(asStack_e4c,"PCDX8RendererInit.cpp");
    std::string::string(asStack_e64,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(uVar3 - 0xc40,5,uVar3 - 0xe4c,699,uVar3 - 0xe64);
    uVar9 = (**(code **)(**(int **)(this + 0x8c) + 0x10))();
    poVar10 = std::operator<<(aoStack_c20,"Number of adapters:");
    std::ostream::operator<<(poVar10,uVar9);
    Debug::~Debug(aDStack_c40);
    std::string::~string(asStack_e64);
    std::string::~string(asStack_e4c);
    lVar12 = uVar3 - 0x6c8;
    uVar4 = 0;
    while( true ) {
      uVar6 = (**(code **)(**(int **)(this + 0x8c) + 0x10))();
      if ((uVar6 & 0xffffffff) <= (uVar4 & 0xffffffff)) break;
      (**(code **)(**(int **)(this + 0x8c) + 0x14))(*(int **)(this + 0x8c),uVar4,0,uVar3 - 0x488);
      std::string::string(asStack_e40,"PCDX8RendererInit.cpp");
      std::string::string(asStack_e64,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                (uVar3 - 0xba8,5,uVar3 - 0xe40,0x2c1,uVar3 - 0xe64);
      poVar10 = std::operator<<(aoStack_b88,"Adapter:");
      std::ostream::operator<<(poVar10,(uint)uVar4);
      Debug::~Debug(aDStack_ba8);
      std::string::~string(asStack_e64);
      std::string::~string(asStack_e40);
      std::string::string(asStack_e34,"PCDX8RendererInit.cpp");
      std::string::string(asStack_e64,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                (uVar3 - 0xb10,5,uVar3 - 0xe34,0x2c2,uVar3 - 0xe64);
      poVar10 = std::operator<<(aoStack_af0,"Driver:");
      std::operator<<(poVar10,(char *)a_Stack_488);
      Debug::~Debug(aDStack_b10);
      std::string::~string(asStack_e64);
      std::string::~string(asStack_e34);
      std::string::string(asStack_e28,"PCDX8RendererInit.cpp");
      std::string::string(asStack_e64,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                (uVar3 - 0xa78,5,uVar3 - 0xe28,0x2c3,uVar3 - 0xe64);
      poVar10 = std::operator<<(aoStack_a58,"Description:");
      std::operator<<(poVar10,acStack_288);
      Debug::~Debug(aDStack_a78);
      std::string::~string(asStack_e64);
      std::string::~string(asStack_e28);
      uVar2 = local_84;
      uVar1 = local_88;
      uVar9 = local_84 & 0xffff;
      std::string::string(asStack_e1c,"PCDX8RendererInit.cpp");
      std::string::string(asStack_e64,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                (uVar3 - 0x9e0,5,uVar3 - 0xe1c,0x2d1,uVar3 - 0xe64);
      poVar10 = std::operator<<(aoStack_9c0,"Product:");
      poVar10 = (ostream *)std::ostream::operator<<(poVar10,uVar1 >> 0x10);
      poVar10 = std::operator<<(poVar10," Build:");
      std::ostream::operator<<(poVar10,uVar9);
      Debug::~Debug(aDStack_9e0);
      std::string::~string(asStack_e64);
      std::string::~string(asStack_e1c);
      std::string::string(asStack_e10,"PCDX8RendererInit.cpp");
      std::string::string(asStack_e64,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                (uVar3 - 0x948,5,uVar3 - 0xe10,0x2d2,uVar3 - 0xe64);
      poVar10 = std::operator<<(aoStack_928,"DriverVersion:");
      poVar10 = (ostream *)std::ostream::operator<<(poVar10,uVar1 & 0xffff);
      poVar10 = std::operator<<(poVar10,":");
      std::ostream::operator<<(poVar10,uVar2 >> 0x10);
      Debug::~Debug(aDStack_948);
      std::string::~string(asStack_e64);
      std::string::~string(asStack_e10);
      std::string::string(asStack_e04,"PCDX8RendererInit.cpp");
      std::string::string(asStack_e64,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                (uVar3 - 0x8b0,5,uVar3 - 0xe04,0x2d3,uVar3 - 0xe64);
      poVar10 = std::operator<<(aoStack_890,"VendorId:");
      poVar10 = (ostream *)std::ostream::operator<<(poVar10,local_80);
      poVar10 = std::operator<<(poVar10," DeviceId:");
      poVar10 = (ostream *)std::ostream::operator<<(poVar10,local_7c);
      poVar10 = std::operator<<(poVar10," Revision:");
      std::ostream::operator<<(poVar10,local_74);
      Debug::~Debug(aDStack_8b0);
      std::string::~string(asStack_e64);
      std::string::~string(asStack_e04);
      cVar11 = isNVIDIA(a_Stack_488);
      if (cVar11 != '\0') {
        if (uVar9 < 0x834) {
          std::string::string(asStack_df8,"PCDX8RendererInit.cpp");
          std::string::string(asStack_e64,"");
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                    (uVar3 - 0x818,5,uVar3 - 0xdf8,0x2db,uVar3 - 0xe64);
          poVar10 = std::operator<<(aoStack_7f8,"Your NVidia Graphic card\'s (");
          poVar10 = std::operator<<(poVar10,acStack_288);
          poVar10 = std::operator<<(poVar10,") driver version ");
          poVar10 = (ostream *)std::ostream::operator<<(poVar10,uVar9);
          std::operator<<(poVar10,
                          " is fairly old, you might have performance issues or not be able to play Battlefield"
                         );
          Debug::~Debug(aDStack_818);
          std::string::~string(asStack_e64);
          std::string::~string(asStack_df8);
          std::string::string(asStack_dec,"PCDX8RendererInit.cpp");
          std::string::string(asStack_e64,"");
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                    (uVar3 - 0x780,5,uVar3 - 0xdec,0x2dd,uVar3 - 0xe64);
          std::operator<<(aoStack_760,
                          "If you got a internet connection please visit www.nvidia.com and download the latest driver for your OS"
                         );
          Debug::~Debug(aDStack_780);
          std::string::~string(asStack_e64);
          std::string::~string(asStack_dec);
        }
        iVar7 = getNVidiaVersion(a_Stack_488);
        if (iVar7 == 9) {
          std::string::string(asStack_de0,"PCDX8RendererInit.cpp");
          std::string::string(asStack_e64,"");
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                    (uVar3 - 0x6e8,5,uVar3 - 0xde0,0x2e3,uVar3 - 0xe64);
          std::operator<<((ostream *)lVar12,
                          "GeForce4 Go detected. Disabling hardware accelerated vertex shaders.");
          Debug::~Debug(aDStack_6e8);
          std::string::~string(asStack_e64);
          std::string::~string(asStack_de0);
          this[100] = (PCDX8Renderer)0x0;
        }
        else {
          iVar7 = getNVidiaVersion(a_Stack_488);
          if (iVar7 == 8) {
            std::string::string(asStack_dd4,"PCDX8RendererInit.cpp");
            std::string::string(asStack_e64,"");
            __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                      (uVar3 - 0x650,5,uVar3 - 0xdd4,0x2e9,uVar3 - 0xe64);
            std::operator<<(aoStack_630,
                            "GeForce4 MX detected. Disabling hardware accelerated vertex shaders.");
            Debug::~Debug(aDStack_650);
            std::string::~string(asStack_e64);
            std::string::~string(asStack_dd4);
            this[100] = (PCDX8Renderer)0x0;
          }
        }
      }
      (**(code **)(**(int **)(this + 0x8c) + 0x34))(*(int **)(this + 0x8c),uVar4,1,uVar3 - 0xdb0);
      if ((local_d94 & 0x10000) == 0) {
        std::string::string(asStack_dc8,"PCDX8RendererInit.cpp");
        std::string::string(asStack_e64,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                  (uVar3 - 0x5b8,5,uVar3 - 0xdc8,0x2f8,uVar3 - 0xe64);
        poVar10 = std::operator<<(aoStack_598,"Your Graphic card ");
        poVar10 = std::operator<<(poVar10,acStack_288);
        std::operator<<(poVar10," does not support Hardware Transform and Lighting (HTL)");
        Debug::~Debug(aDStack_5b8);
        std::string::~string(asStack_e64);
        std::string::~string(asStack_dc8);
        std::string::string(asStack_dbc,"PCDX8RendererInit.cpp");
        std::string::string(asStack_e64,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_
                  (uVar3 - 0x520,5,uVar3 - 0xdbc,0x2f9,uVar3 - 0xe64);
        std::operator<<(aoStack_500,
                        "You might experinence very low performance and even crashes, Please note that Battlefield only officially supports cards that supports HTL"
                       );
        Debug::~Debug(aDStack_520);
        std::string::~string(asStack_e64);
        std::string::~string(asStack_dbc);
      }
      uVar4 = uVar4 + 1;
    }
    uVar5 = 1;
  }
  return uVar5;
}


