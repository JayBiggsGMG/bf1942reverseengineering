// Original: update
// Cleaned: update
// Address: 0x08660220


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::StatusMonitor::update() */

void __thiscall dice::bf::StatusMonitor::update(StatusMonitor *this)

{
  undefined4 *****pppppuVar1;
  undefined4 **ppuVar2;
  undefined4 ***pppuVar3;
  code *pcVar4;
  int iVar5;
  ulong uVar6;
  undefined4 ****ppppuVar7;
  undefined4 ****ppppuVar8;
  Setup *pSVar9;
  char cVar10;
  ostream oVar11;
  ostream *poVar12;
  string *psVar13;
  undefined4 *puVar14;
  int *piVar15;
  int iVar16;
  uint uVar17;
  undefined4 ****ppppuVar18;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 *****pppppuVar19;
  undefined4 extraout_ECX_01;
  undefined4 ****extraout_ECX_02;
  undefined4 *****extraout_ECX_03;
  undefined4 *****extraout_ECX_04;
  undefined4 *****extraout_ECX_05;
  uint *puVar20;
  undefined4 *****extraout_EDX;
  undefined4 *****extraout_EDX_00;
  ostream *poVar21;
  undefined1 *puVar22;
  ulong uVar23;
  undefined4 uVar24;
  longdouble lVar25;
  undefined8 uVar26;
  undefined4 uVar27;
  char *pcVar28;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 ****local_160;
  uint local_15c;
  uint local_158 [2];
  int local_150;
  undefined4 local_14c [2];
  int local_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined1 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  char *local_120;
  char *local_11c;
  int local_118;
  uint local_114;
  locale local_110 [8];
  undefined4 local_108;
  undefined4 local_104;
  undefined1 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined1 *local_f0;
  undefined4 local_ec;
  ios_base local_e8 [140];
  undefined4 ****local_5c;
  undefined4 ***local_58;
  int local_54;
  undefined4 ****local_4c [4];
  undefined4 ***local_3c [4];
  int local_2c [7];
  
  cVar10 = (**(code **)(**(int **)this + 8))();
  if (cVar10 != '\0') {
    (**(code **)(**(int **)this + 0x10))();
    Game::getVersionNumber((Game *)local_3c);
    std::operator+((char *)local_2c,(string *)"Battlefield 1942 Dedicated Server ");
    LOCK();
    pppuVar3 = local_3c[0] + -1;
    ppuVar2 = *pppuVar3;
    *pppuVar3 = (undefined4 **)((int)*pppuVar3 + -1);
    UNLOCK();
    if ((int)ppuVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -3));
    }
    (**(code **)(**(int **)this + 0xc))();
    (**(code **)(**(int **)this + 0x14))();
    std::string::string((string *)local_4c,bfVersion_long,(allocator *)local_3c);
    (**(code **)(**(int **)this + 0x14))();
    LOCK();
    ppppuVar18 = local_4c[0] + -1;
    pppuVar3 = *ppppuVar18;
    *ppppuVar18 = (undefined4 ***)((int)*ppppuVar18 + -1);
    UNLOCK();
    if ((int)pppuVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -3));
    }
    std::ios_base::ios_base(local_e8);
    local_14c[0] = std::stringstream::VTT._8_4_;
    local_ec = 0x8712490;
    *(undefined4 *)((int)local_14c + *(int *)(std::stringstream::VTT._8_4_ + -0xc)) =
         std::stringstream::VTT._12_4_;
    std::ios::init((EVP_PKEY_CTX *)((int)local_14c + *(int *)(std::stringstream::VTT._8_4_ + -0xc)))
    ;
    local_144 = std::stringstream::VTT._16_4_;
    local_14c[1] = 0;
    *(undefined4 *)((ostream *)&local_144 + *(int *)(std::stringstream::VTT._16_4_ + -0xc)) =
         std::stringstream::VTT._20_4_;
    std::ios::init((EVP_PKEY_CTX *)((ostream *)&local_144 + *(int *)(local_144 + -0xc)));
    *(undefined4 *)((int)local_14c + *(int *)(std::stringstream::VTT._4_4_ + -0xc)) =
         std::stringstream::VTT._24_4_;
    local_14c[0] = 0x87126a4;
    local_ec = 0x87126cc;
    local_144 = 0x87126b8;
    local_140 = 0x8712540;
    local_13c = 0;
    local_138 = 0;
    local_134 = 0x2000;
    local_130 = 0;
    local_12c = 0;
    local_128 = 0;
    local_124 = 0;
    local_120 = (char *)0x0;
    local_11c = (char *)0x0;
    local_118 = 0;
    local_114 = 0;
    std::locale::locale(local_110);
    local_108 = 0;
    local_104 = 0;
    local_100 = 0;
    local_fc = 0;
    local_f8 = 0;
    local_f4 = 0;
    local_140 = 0x8712610;
    LOCK();
    DAT_08712738 = DAT_08712738 + 1;
    UNLOCK();
    local_138 = std::string::_S_empty_rep_storage;
    local_f0 = &DAT_0871273c;
    local_134 = 0x200;
    local_114 = 0x18;
    (*(code *)std::stringbuf::vtable._64_4_)();
    std::ios::init((EVP_PKEY_CTX *)&local_ec);
    std::string::string((string *)&local_5c,(string *)(setup + 0x270));
    psVar13 = (string *)&local_5c;
    poVar12 = std::operator<<((ostream *)&local_144,'\"');
    poVar12 = std::operator<<(poVar12,psVar13);
    std::operator<<(poVar12,'\"');
    LOCK();
    ppppuVar18 = local_5c + -1;
    pppuVar3 = *ppppuVar18;
    *ppppuVar18 = (undefined4 ***)((int)*ppppuVar18 + -1);
    UNLOCK();
    if ((int)pppuVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_5c + -3));
    }
    if ((local_114 & 0x10) == 0) {
      std::string::string((string *)&local_5c,(string *)&local_f0);
    }
    else {
      local_15c = *(uint *)(local_f0 + -0xc);
      if (local_120 < local_11c) {
        puVar20 = &local_15c;
        local_158[0] = local_118 - (int)local_120;
        if (*(uint *)(local_f0 + -0xc) <= (uint)(local_118 - (int)local_120)) {
          puVar20 = local_158;
        }
        local_15c = *puVar20;
      }
      std::string::string<char*>
                ((string *)&local_5c,local_120,local_120 + local_15c,(allocator *)local_4c);
    }
    (**(code **)(**(int **)this + 0x14))();
    LOCK();
    ppppuVar18 = local_5c + -1;
    pppuVar3 = *ppppuVar18;
    *ppppuVar18 = (undefined4 ***)((int)*ppppuVar18 + -1);
    UNLOCK();
    if ((int)pppuVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_5c + -3));
    }
    local_14c[0] = 0x87126a4;
    local_ec = 0x87126cc;
    local_144 = 0x87126b8;
    local_140 = 0x8712610;
    std::string::_Rep::_M_dispose((allocator *)(local_f0 + -0xc));
    std::streambuf::~streambuf((streambuf *)&local_140);
    std::iostream::~iostream((iostream *)local_14c);
    std::ios::~ios((ios *)&local_ec);
    std::ios_base::ios_base(local_e8);
    local_ec = 0x8712490;
    std::iostream::iostream((iostream *)local_14c,(streambuf *)(std::stringstream::VTT + 4));
    local_14c[0] = 0x87126a4;
    local_ec = 0x87126cc;
    local_144 = 0x87126b8;
    std::stringbuf::stringbuf();
    std::ios::init((EVP_PKEY_CTX *)&local_ec);
    poVar12 = std::operator<<((ostream *)&local_144,"Average FPS:");
    *(undefined4 *)(poVar12 + *(int *)(*(int *)poVar12 + -0xc) + 8) = 4;
    *(uint *)(poVar12 + *(int *)(*(int *)poVar12 + -0xc) + 0xc) =
         *(uint *)(poVar12 + *(int *)(*(int *)poVar12 + -0xc) + 0xc) | 0x80;
    poVar21 = poVar12 + *(int *)(*(int *)poVar12 + -0xc);
    if (poVar21[0x75] == (ostream)0x0) {
      oVar11 = (ostream)std::ios::widen((char)poVar21);
      poVar21[0x75] = (ostream)0x1;
      poVar21[0x74] = oVar11;
    }
    poVar21[0x74] = (ostream)0x20;
    lVar25 = (longdouble)Setup::getDedicatedAverageFPS();
    if (((*(uint *)(poVar12 + *(int *)(*(int *)poVar12 + -0xc) + 0xc) & 0x40) == 0) &&
       ((*(uint *)(poVar12 + *(int *)(*(int *)poVar12 + -0xc) + 0xc) & 8) == 0)) {
      std::ostream::operator<<(poVar12,(int)ROUND(lVar25));
    }
    else {
      std::ostream::operator<<(poVar12,(int)ROUND(lVar25));
    }
    std::stringbuf::str();
    (**(code **)(**(int **)this + 0x14))();
    LOCK();
    ppppuVar18 = local_5c + -1;
    pppuVar3 = *ppppuVar18;
    *ppppuVar18 = (undefined4 ***)((int)*ppppuVar18 + -1);
    UNLOCK();
    if ((int)pppuVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_5c + -3));
    }
    local_14c[0] = 0x87126a4;
    local_ec = 0x87126cc;
    local_144 = 0x87126b8;
    local_140 = 0x8712610;
    std::string::_Rep::_M_dispose((allocator *)(local_f0 + -0xc));
    std::streambuf::~streambuf((streambuf *)&local_140);
    std::iostream::~iostream((iostream *)local_14c);
    std::ios::~ios((ios *)&local_ec);
    std::ios_base::ios_base(local_e8);
    local_ec = 0x8712490;
    std::iostream::iostream((iostream *)local_14c,(streambuf *)(std::stringstream::VTT + 4));
    local_14c[0] = 0x87126a4;
    local_ec = 0x87126cc;
    local_144 = 0x87126b8;
    std::stringbuf::stringbuf();
    std::ios::init((EVP_PKEY_CTX *)&local_ec);
    std::string::string((string *)&local_5c,(string *)(setup + 0x31c));
    psVar13 = (string *)&local_5c;
    poVar12 = std::operator<<((ostream *)&local_144,"IP: ");
    poVar12 = std::operator<<(poVar12,psVar13);
    poVar12 = std::operator<<(poVar12," Port: ");
    if (((*(uint *)(poVar12 + *(int *)(*(int *)poVar12 + -0xc) + 0xc) & 0x40) == 0) &&
       ((*(uint *)(poVar12 + *(int *)(*(int *)poVar12 + -0xc) + 0xc) & 8) == 0)) {
      poVar12 = (ostream *)std::ostream::operator<<(poVar12,*(ulong *)(setup + 800));
    }
    else {
      poVar12 = (ostream *)std::ostream::operator<<(poVar12,*(ulong *)(setup + 800));
    }
    std::operator<<(poVar12,' ');
    LOCK();
    ppppuVar18 = local_5c + -1;
    pppuVar3 = *ppppuVar18;
    *ppppuVar18 = (undefined4 ***)((int)*ppppuVar18 + -1);
    UNLOCK();
    if ((int)pppuVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_5c + -3));
    }
    if (setup[0x2a8] == (Setup)0x0) {
      std::operator<<((ostream *)&local_144,"(LAN)");
    }
    std::stringbuf::str();
    (**(code **)(**(int **)this + 0x14))();
    LOCK();
    ppppuVar18 = local_5c + -1;
    pppuVar3 = *ppppuVar18;
    *ppppuVar18 = (undefined4 ***)((int)*ppppuVar18 + -1);
    UNLOCK();
    if ((int)pppuVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_5c + -3));
    }
    local_14c[0] = 0x87126a4;
    local_ec = 0x87126cc;
    local_144 = 0x87126b8;
    local_140 = 0x8712610;
    std::string::_Rep::_M_dispose((allocator *)(local_f0 + -0xc));
    std::streambuf::~streambuf((streambuf *)&local_140);
    std::iostream::~iostream((iostream *)local_14c);
    std::ios::~ios((ios *)&local_ec);
    std::ios_base::ios_base(local_e8);
    local_ec = 0x8712490;
    std::iostream::iostream((iostream *)local_14c,(streambuf *)(std::stringstream::VTT + 4));
    local_14c[0] = 0x87126a4;
    local_ec = 0x87126cc;
    local_144 = 0x87126b8;
    std::stringbuf::stringbuf();
    std::ios::init((EVP_PKEY_CTX *)&local_ec);
    psVar13 = (string *)Setup::getCurrentLevel(setup);
    poVar12 = std::operator<<((ostream *)&local_144,"Map: ");
    std::operator<<(poVar12,psVar13);
    std::stringbuf::str();
    (**(code **)(**(int **)this + 0x14))();
    LOCK();
    ppppuVar18 = local_5c + -1;
    pppuVar3 = *ppppuVar18;
    *ppppuVar18 = (undefined4 ***)((int)*ppppuVar18 + -1);
    UNLOCK();
    if ((int)pppuVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_5c + -3));
    }
    local_14c[0] = 0x87126a4;
    local_ec = 0x87126cc;
    local_144 = 0x87126b8;
    local_140 = 0x8712610;
    std::string::_Rep::_M_dispose((allocator *)(local_f0 + -0xc));
    std::streambuf::~streambuf((streambuf *)&local_140);
    std::iostream::~iostream((iostream *)local_14c);
    std::ios::~ios((ios *)&local_ec);
    std::ios_base::ios_base(local_e8);
    local_ec = 0x8712490;
    std::iostream::iostream((iostream *)local_14c,(streambuf *)(std::stringstream::VTT + 4));
    local_14c[0] = 0x87126a4;
    local_ec = 0x87126cc;
    local_144 = 0x87126b8;
    std::stringbuf::stringbuf();
    std::ios::init((EVP_PKEY_CTX *)&local_ec);
    std::operator<<((ostream *)&local_144,"GPM: ");
    switch(*(undefined4 *)(setup + 0x204)) {
    default:
      pcVar28 = "????";
      break;
    case 1:
      pcVar28 = "CTF";
      break;
    case 2:
      pcVar28 = "CQ";
      break;
    case 3:
      pcVar28 = "TDM";
      break;
    case 4:
      pcVar28 = "COOP";
      break;
    case 5:
      pcVar28 = "OBJM";
    }
    puVar22 = &stack0xfffffe68;
    std::operator<<((ostream *)&local_144,pcVar28);
    std::stringbuf::str();
    (**(code **)(**(int **)this + 0x14))();
    LOCK();
    ppppuVar18 = local_5c + -1;
    pppuVar3 = *ppppuVar18;
    *ppppuVar18 = (undefined4 ***)((int)*ppppuVar18 + -1);
    UNLOCK();
    if ((int)pppuVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_5c + -3));
    }
    local_14c[0] = 0x87126a4;
    local_ec = 0x87126cc;
    local_144 = 0x87126b8;
    local_140 = 0x8712610;
    std::string::_Rep::_M_dispose((allocator *)(local_f0 + -0xc));
    std::streambuf::~streambuf((streambuf *)&local_140);
    std::iostream::~iostream((iostream *)local_14c);
    std::ios::~ios((ios *)&local_ec);
    std::ios_base::ios_base(local_e8);
    local_ec = 0x8712490;
    std::iostream::iostream((iostream *)local_14c,(streambuf *)(std::stringstream::VTT + 4));
    local_14c[0] = 0x87126a4;
    local_ec = 0x87126cc;
    local_144 = 0x87126b8;
    std::stringbuf::stringbuf();
    std::ios::init((EVP_PKEY_CTX *)&local_ec);
    std::string::string((string *)&local_5c,(string *)(setup + 0x380));
    psVar13 = (string *)&local_5c;
    poVar12 = std::operator<<((ostream *)&local_144,"Mod: ");
    std::operator<<(poVar12,psVar13);
    LOCK();
    ppppuVar18 = local_5c + -1;
    pppuVar3 = *ppppuVar18;
    *ppppuVar18 = (undefined4 ***)((int)*ppppuVar18 + -1);
    UNLOCK();
    if ((int)pppuVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_5c + -3));
    }
    std::stringbuf::str();
    (**(code **)(**(int **)this + 0x14))(*(undefined4 *)this);
    LOCK();
    ppppuVar18 = local_5c + -1;
    pppuVar3 = *ppppuVar18;
    *ppppuVar18 = (undefined4 ***)((int)*ppppuVar18 + -1);
    UNLOCK();
    if ((int)pppuVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_5c + -3));
    }
    local_14c[0] = 0x87126a4;
    local_ec = 0x87126cc;
    local_144 = 0x87126b8;
    local_140 = 0x8712610;
    std::string::_Rep::_M_dispose((allocator *)(local_f0 + -0xc));
    std::streambuf::~streambuf((streambuf *)&local_140);
    std::iostream::~iostream((iostream *)local_14c);
    std::ios::~ios((ios *)&local_ec);
    std::ios_base::ios_base(local_e8);
    local_ec = 0x8712490;
    std::iostream::iostream((iostream *)local_14c,(streambuf *)(std::stringstream::VTT + 4));
    local_14c[0] = 0x87126a4;
    local_ec = 0x87126cc;
    local_144 = 0x87126b8;
    std::stringbuf::stringbuf((stringbuf *)&local_140);
    std::ios::init((EVP_PKEY_CTX *)&local_ec);
    Setup::getMapId((Setup *)&local_5c);
    psVar13 = (string *)&local_5c;
    poVar12 = std::operator<<((ostream *)&local_144,"Map mod: ");
    std::operator<<(poVar12,psVar13);
    LOCK();
    ppppuVar18 = local_5c + -1;
    pppuVar3 = *ppppuVar18;
    *ppppuVar18 = (undefined4 ***)((int)*ppppuVar18 + -1);
    UNLOCK();
    if ((int)pppuVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_5c + -3));
    }
    std::stringbuf::str();
    (**(code **)(**(int **)this + 0x14))(*(undefined4 *)this,0x29);
    LOCK();
    ppppuVar18 = local_5c + -1;
    pppuVar3 = *ppppuVar18;
    *ppppuVar18 = (undefined4 ***)((int)*ppppuVar18 + -1);
    UNLOCK();
    if ((int)pppuVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_5c + -3));
    }
    local_14c[0] = 0x87126a4;
    local_ec = 0x87126cc;
    local_144 = 0x87126b8;
    local_140 = 0x8712610;
    std::string::_Rep::_M_dispose((allocator *)(local_f0 + -0xc));
    std::streambuf::~streambuf((streambuf *)&local_140);
    uVar23 = 0;
    uVar27 = 0x87126fc;
    std::iostream::~iostream((iostream *)local_14c);
    std::ios::~ios((ios *)&local_ec);
    puVar14 = (undefined4 *)
              (**(code **)(*ref2::world::playerManager + 0x2c))(ref2::world::playerManager,uVar27);
    uVar17 = 0;
    local_5c = (undefined4 ****)std::__default_alloc_template<true,0>::allocate(0xc);
    *local_5c = local_5c;
    local_5c[1] = local_5c;
    local_4c[0] = (undefined4 ****)*local_5c;
    local_3c[0] = local_4c[0];
    std::list<dice::ref2::world::IPlayer*,std::allocator<dice::ref2::world::IPlayer*>>::
    _M_insert_dispatch<std::_List_iterator<dice::ref2::world::IPlayer*,dice::ref2::world::IPlayer*const&,dice::ref2::world::IPlayer*const*>>
              (&local_5c,local_3c,*(undefined4 *)*puVar14,(undefined4 *)*puVar14,uVar17 & 0xffffff00
              );
    local_160 = (undefined4 ****)*local_5c;
    if (local_160 != local_5c) {
      do {
        local_4c[0] = local_5c;
        piVar15 = (int *)getBFPlayer((IPlayer *)local_160[2]);
        cVar10 = (**(code **)(*piVar15 + 0x5c))(piVar15);
        if (cVar10 == '\0') {
          uVar23 = uVar23 + 1;
        }
        local_160 = (undefined4 ****)*local_160;
      } while (local_160 != local_5c);
    }
    local_4c[0] = local_5c;
    std::ios_base::ios_base(local_e8);
    local_ec = 0x8712490;
    std::iostream::iostream((iostream *)local_14c,(streambuf *)(std::stringstream::VTT + 4));
    local_14c[0] = 0x87126a4;
    local_ec = 0x87126cc;
    local_144 = 0x87126b8;
    std::stringbuf::stringbuf((stringbuf *)&local_140,0x18);
    std::ios::init((EVP_PKEY_CTX *)&local_ec);
    poVar12 = std::operator<<((ostream *)&local_144,"Players: ");
    if (((*(uint *)(poVar12 + *(int *)(*(int *)poVar12 + -0xc) + 0xc) & 0x40) == 0) &&
       ((*(uint *)(poVar12 + *(int *)(*(int *)poVar12 + -0xc) + 0xc) & 8) == 0)) {
      poVar12 = (ostream *)std::ostream::operator<<(poVar12,uVar23);
    }
    else {
      poVar12 = (ostream *)std::ostream::operator<<(poVar12,uVar23);
    }
    poVar12 = std::operator<<(poVar12,"/");
    if (((*(uint *)(poVar12 + *(int *)(*(int *)poVar12 + -0xc) + 0xc) & 0x40) == 0) &&
       ((*(uint *)(poVar12 + *(int *)(*(int *)poVar12 + -0xc) + 0xc) & 8) == 0)) {
      poVar12 = (ostream *)std::ostream::operator<<(poVar12,*(ulong *)(setup + 0x280));
    }
    else {
      poVar12 = (ostream *)std::ostream::operator<<(poVar12,*(ulong *)(setup + 0x280));
    }
    poVar12 = std::operator<<(poVar12,"(");
    if (((*(uint *)(poVar12 + *(int *)(*(int *)poVar12 + -0xc) + 0xc) & 0x40) == 0) &&
       ((*(uint *)(poVar12 + *(int *)(*(int *)poVar12 + -0xc) + 0xc) & 8) == 0)) {
      poVar12 = (ostream *)std::ostream::operator<<(poVar12,*(ulong *)(setup + 0x2c4));
    }
    else {
      poVar12 = (ostream *)std::ostream::operator<<(poVar12,*(ulong *)(setup + 0x2c4));
    }
    std::operator<<(poVar12,")");
    std::stringbuf::str();
    (**(code **)(**(int **)this + 0x14))(*(undefined4 *)this,0,5);
    LOCK();
    pppppuVar19 = (undefined4 *****)(local_4c[0] + -1);
    ppppuVar18 = *pppppuVar19;
    *pppppuVar19 = (undefined4 ****)((int)*pppppuVar19 + -1);
    UNLOCK();
    if ((int)ppppuVar18 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -3));
    }
    local_14c[0] = 0x87126a4;
    local_ec = 0x87126cc;
    local_144 = 0x87126b8;
    local_140 = 0x8712610;
    std::string::_Rep::_M_dispose((allocator *)(local_f0 + -0xc));
    std::streambuf::~streambuf((streambuf *)&local_140);
    std::iostream::~iostream((iostream *)local_14c);
    std::ios::~ios((ios *)&local_ec);
    std::_List_base<dice::ref2::world::IPlayer*,std::allocator<dice::ref2::world::IPlayer*>>::clear
              ((_List_base<dice::ref2::world::IPlayer*,std::allocator<dice::ref2::world::IPlayer*>>
                *)&local_5c);
    pppppuVar19 = (undefined4 *****)local_5c;
    std::__default_alloc_template<true,0>::deallocate(local_5c,0xc);
    piVar15 = (int *)(**(code **)(*game + 8))(game,IID_IGameServer);
    if (piVar15 != (int *)0x0) {
      uVar6 = *(ulong *)(setup + 0x288);
      iVar16 = (**(code **)(*piVar15 + 0x1a4))(piVar15);
      std::ios_base::ios_base(local_e8);
      local_ec = 0x8712490;
      uVar27 = 0;
      std::iostream::iostream((iostream *)local_14c,(streambuf *)(std::stringstream::VTT + 4));
      local_14c[0] = 0x87126a4;
      local_ec = 0x87126cc;
      local_144 = 0x87126b8;
      std::stringbuf::stringbuf((stringbuf *)&local_140,0x18,uVar27);
      std::ios::init((EVP_PKEY_CTX *)&local_ec);
      poVar12 = std::operator<<((ostream *)&local_144,"Round: ");
      uVar23 = (uVar6 - iVar16) + 1;
      if (((*(uint *)(poVar12 + *(int *)(*(int *)poVar12 + -0xc) + 0xc) & 0x40) == 0) &&
         ((*(uint *)(poVar12 + *(int *)(*(int *)poVar12 + -0xc) + 0xc) & 8) == 0)) {
        poVar12 = (ostream *)std::ostream::operator<<(poVar12,uVar23);
      }
      else {
        poVar12 = (ostream *)std::ostream::operator<<(poVar12,uVar23);
      }
      poVar12 = std::operator<<(poVar12,"/");
      if (((*(uint *)(poVar12 + *(int *)(*(int *)poVar12 + -0xc) + 0xc) & 0x40) == 0) &&
         ((*(uint *)(poVar12 + *(int *)(*(int *)poVar12 + -0xc) + 0xc) & 8) == 0)) {
        std::ostream::operator<<(poVar12,uVar6);
      }
      else {
        std::ostream::operator<<(poVar12,uVar6);
      }
      std::stringbuf::str();
      (**(code **)(**(int **)this + 0x14))(*(undefined4 *)this,0x15,5,&local_5c);
      LOCK();
      pppppuVar19 = (undefined4 *****)(local_5c + -1);
      ppppuVar18 = *pppppuVar19;
      *pppppuVar19 = (undefined4 ****)((int)*pppppuVar19 + -1);
      UNLOCK();
      if ((int)ppppuVar18 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_5c + -3));
      }
      pppppuVar19 = &local_5c;
      local_14c[0] = 0x87126a4;
      local_ec = 0x87126cc;
      local_144 = 0x87126b8;
      local_140 = 0x8712610;
      std::string::_Rep::_M_dispose((allocator *)(local_f0 + -0xc));
      std::streambuf::~streambuf((streambuf *)&local_140);
      std::iostream::~iostream((iostream *)local_14c);
      std::ios::~ios((ios *)&local_ec);
      puVar22 = &stack0xfffffe64;
    }
    *(ios_base **)(puVar22 + -0x10) = local_e8;
    *(undefined4 *)(puVar22 + -0x14) = 0x8661175;
    std::ios_base::ios_base(*(ios_base **)(puVar22 + -0x10));
    local_ec = 0x8712490;
    *(undefined4 *)(puVar22 + -8) = 0;
    *(undefined4 *)(puVar22 + -0xc) = 0x87126fc;
    *(undefined4 **)(puVar22 + -0x10) = local_14c;
    *(undefined4 *)(puVar22 + -0x14) = 0x8661195;
    std::iostream::iostream(*(iostream **)(puVar22 + -0x10),*(streambuf **)(puVar22 + -0xc));
    local_14c[0] = 0x87126a4;
    *(undefined4 *)(puVar22 + -0xc) = 0x18;
    *(stringbuf **)(puVar22 + -0x10) = (stringbuf *)&local_140;
    local_ec = 0x87126cc;
    local_144 = 0x87126b8;
    *(undefined4 *)(puVar22 + -0x14) = 0x86611bd;
    std::stringbuf::stringbuf();
    uVar27 = *(undefined4 *)(puVar22 + -0x10);
    *(stringbuf **)(puVar22 + -0xc) = (stringbuf *)&local_140;
    *(undefined4 **)(puVar22 + -0x10) = &local_ec;
    *(undefined4 *)(puVar22 + -0x14) = 0x86611cc;
    std::ios::init(*(EVP_PKEY_CTX **)(puVar22 + -0x10));
    if (*(int *)(setup + 0x204) == 3) {
      *(undefined4 ******)(puVar22 + -4) = pppppuVar19;
      *(undefined4 ******)(puVar22 + -8) = pppppuVar19;
      *(char **)(puVar22 + -0xc) = "Score: Axis ";
      *(int **)(puVar22 + -0x10) = &local_144;
      *(undefined4 *)(puVar22 + -0x14) = 0x8661c9d;
      poVar12 = std::operator<<(*(ostream **)(puVar22 + -0x10),*(char **)(puVar22 + -0xc));
      iVar16 = *ref2::world::scoreManager;
      *(undefined4 *)(puVar22 + -0xc) = 1;
      *(int **)(puVar22 + -0x10) = ref2::world::scoreManager;
      pcVar4 = *(code **)(iVar16 + 0x10);
      *(undefined4 *)(puVar22 + -0x14) = 0x8661cae;
      iVar16 = (*pcVar4)();
      uVar24 = *(undefined4 *)(iVar16 + 0x20);
      uVar17 = *(uint *)(poVar12 + *(int *)(*(int *)poVar12 + -0xc) + 0xc);
      if (((uVar17 & 0x40) == 0) && (uVar17 = uVar17 & 8, uVar17 == 0)) {
        *(undefined4 *)(puVar22 + -4) = uVar27;
        *(undefined4 *)(puVar22 + -8) = uVar27;
        *(undefined4 *)(puVar22 + -0xc) = uVar24;
        *(ostream **)(puVar22 + -0x10) = poVar12;
        *(undefined4 *)(puVar22 + -0x14) = 0x8661d07;
        uVar27 = std::ostream::operator<<(*(ostream **)(puVar22 + -0x10),*(long *)(puVar22 + -0xc));
      }
      else {
        *(uint *)(puVar22 + -4) = uVar17;
        *(uint *)(puVar22 + -8) = uVar17;
        *(undefined4 *)(puVar22 + -0xc) = uVar24;
        *(ostream **)(puVar22 + -0x10) = poVar12;
        *(undefined4 *)(puVar22 + -0x14) = 0x8661cd5;
        uVar27 = std::ostream::operator<<(*(ostream **)(puVar22 + -0x10),*(ulong *)(puVar22 + -0xc))
        ;
      }
      *(char **)(puVar22 + -0xc) = ", Allies ";
      *(undefined4 *)(puVar22 + -0x10) = uVar27;
      *(undefined4 *)(puVar22 + -0x14) = 0x8661ce2;
      poVar12 = std::operator<<(*(ostream **)(puVar22 + -0x10),*(char **)(puVar22 + -0xc));
      uVar24 = *(undefined4 *)(puVar22 + -0x10);
      iVar16 = *ref2::world::scoreManager;
      *(undefined4 *)(puVar22 + -0xc) = 2;
      *(int **)(puVar22 + -0x10) = ref2::world::scoreManager;
      pcVar4 = *(code **)(iVar16 + 0x10);
      *(undefined4 *)(puVar22 + -0x14) = 0x8661cf3;
      iVar16 = (*pcVar4)();
      uVar27 = *(undefined4 *)(iVar16 + 0x20);
    }
    else if (*(int *)(setup + 0x204) == 1) {
      *(undefined4 ******)(puVar22 + -4) = pppppuVar19;
      *(undefined4 ******)(puVar22 + -8) = pppppuVar19;
      *(char **)(puVar22 + -0xc) = "Captures: Axis ";
      *(int **)(puVar22 + -0x10) = &local_144;
      *(undefined4 *)(puVar22 + -0x14) = 0x8661c1e;
      poVar12 = std::operator<<(*(ostream **)(puVar22 + -0x10),*(char **)(puVar22 + -0xc));
      iVar16 = *ref2::world::scoreManager;
      *(undefined4 *)(puVar22 + -0xc) = 1;
      *(int **)(puVar22 + -0x10) = ref2::world::scoreManager;
      pcVar4 = *(code **)(iVar16 + 0x10);
      *(undefined4 *)(puVar22 + -0x14) = 0x8661c2f;
      iVar16 = (*pcVar4)();
      uVar24 = *(undefined4 *)(iVar16 + 8);
      uVar17 = *(uint *)(poVar12 + *(int *)(*(int *)poVar12 + -0xc) + 0xc);
      if (((uVar17 & 0x40) == 0) && (uVar17 = uVar17 & 8, uVar17 == 0)) {
        *(undefined4 *)(puVar22 + -4) = uVar27;
        *(undefined4 *)(puVar22 + -8) = uVar27;
        *(undefined4 *)(puVar22 + -0xc) = uVar24;
        *(ostream **)(puVar22 + -0x10) = poVar12;
        *(undefined4 *)(puVar22 + -0x14) = 0x8661c88;
        uVar27 = std::ostream::operator<<(*(ostream **)(puVar22 + -0x10),*(long *)(puVar22 + -0xc));
      }
      else {
        *(uint *)(puVar22 + -4) = uVar17;
        *(uint *)(puVar22 + -8) = uVar17;
        *(undefined4 *)(puVar22 + -0xc) = uVar24;
        *(ostream **)(puVar22 + -0x10) = poVar12;
        *(undefined4 *)(puVar22 + -0x14) = 0x8661c56;
        uVar27 = std::ostream::operator<<(*(ostream **)(puVar22 + -0x10),*(ulong *)(puVar22 + -0xc))
        ;
      }
      *(char **)(puVar22 + -0xc) = ", Allies ";
      *(undefined4 *)(puVar22 + -0x10) = uVar27;
      *(undefined4 *)(puVar22 + -0x14) = 0x8661c63;
      poVar12 = std::operator<<(*(ostream **)(puVar22 + -0x10),*(char **)(puVar22 + -0xc));
      uVar24 = *(undefined4 *)(puVar22 + -0x10);
      iVar16 = *ref2::world::scoreManager;
      *(undefined4 *)(puVar22 + -0xc) = 2;
      *(int **)(puVar22 + -0x10) = ref2::world::scoreManager;
      pcVar4 = *(code **)(iVar16 + 0x10);
      *(undefined4 *)(puVar22 + -0x14) = 0x8661c74;
      iVar16 = (*pcVar4)();
      uVar27 = *(undefined4 *)(iVar16 + 8);
    }
    else {
      *(undefined4 ******)(puVar22 + -4) = pppppuVar19;
      *(undefined4 ******)(puVar22 + -8) = pppppuVar19;
      *(char **)(puVar22 + -0xc) = "Tickets: Axis ";
      *(int **)(puVar22 + -0x10) = &local_144;
      *(undefined4 *)(puVar22 + -0x14) = 0x86611fd;
      poVar12 = std::operator<<(*(ostream **)(puVar22 + -0x10),*(char **)(puVar22 + -0xc));
      iVar16 = *ref2::world::scoreManager;
      *(undefined4 *)(puVar22 + -0xc) = 1;
      *(int **)(puVar22 + -0x10) = ref2::world::scoreManager;
      pcVar4 = *(code **)(iVar16 + 0x10);
      *(undefined4 *)(puVar22 + -0x14) = 0x866120e;
      iVar16 = (*pcVar4)();
      uVar27 = *(undefined4 *)(iVar16 + 0x48);
      uVar17 = *(uint *)(poVar12 + *(int *)(*(int *)poVar12 + -0xc) + 0xc);
      if (((uVar17 & 0x40) == 0) && (uVar17 = uVar17 & 8, uVar17 == 0)) {
        *(undefined4 *)(puVar22 + -4) = 0;
        *(undefined4 *)(puVar22 + -8) = 0;
        *(undefined4 *)(puVar22 + -0xc) = uVar27;
        *(ostream **)(puVar22 + -0x10) = poVar12;
        *(undefined4 *)(puVar22 + -0x14) = 0x8661c06;
        uVar27 = std::ostream::operator<<(*(ostream **)(puVar22 + -0x10),*(long *)(puVar22 + -0xc));
      }
      else {
        *(uint *)(puVar22 + -4) = uVar17;
        *(uint *)(puVar22 + -8) = uVar17;
        *(undefined4 *)(puVar22 + -0xc) = uVar27;
        *(ostream **)(puVar22 + -0x10) = poVar12;
        *(undefined4 *)(puVar22 + -0x14) = 0x8661239;
        uVar27 = std::ostream::operator<<(*(ostream **)(puVar22 + -0x10),*(ulong *)(puVar22 + -0xc))
        ;
      }
      uVar24 = *(undefined4 *)(puVar22 + -0xc);
      *(char **)(puVar22 + -0xc) = ", Allies ";
      *(undefined4 *)(puVar22 + -0x10) = uVar27;
      *(undefined4 *)(puVar22 + -0x14) = 0x8661246;
      poVar12 = std::operator<<(*(ostream **)(puVar22 + -0x10),*(char **)(puVar22 + -0xc));
      iVar16 = *ref2::world::scoreManager;
      *(undefined4 *)(puVar22 + -0xc) = 2;
      *(int **)(puVar22 + -0x10) = ref2::world::scoreManager;
      pcVar4 = *(code **)(iVar16 + 0x10);
      *(undefined4 *)(puVar22 + -0x14) = 0x8661257;
      iVar16 = (*pcVar4)();
      uVar27 = *(undefined4 *)(iVar16 + 0x48);
    }
    uVar17 = *(uint *)(poVar12 + *(int *)(*(int *)poVar12 + -0xc) + 0xc);
    if (((uVar17 & 0x40) == 0) && (uVar17 = uVar17 & 8, uVar17 == 0)) {
      *(undefined4 *)(puVar22 + -4) = uVar24;
      *(undefined4 *)(puVar22 + -8) = uVar24;
      *(undefined4 *)(puVar22 + -0xc) = uVar27;
      *(ostream **)(puVar22 + -0x10) = poVar12;
      *(undefined4 *)(puVar22 + -0x14) = 0x8661bf8;
      std::ostream::operator<<(*(ostream **)(puVar22 + -0x10),*(long *)(puVar22 + -0xc));
    }
    else {
      *(uint *)(puVar22 + -4) = uVar17;
      *(uint *)(puVar22 + -8) = uVar17;
      *(undefined4 *)(puVar22 + -0xc) = uVar27;
      *(ostream **)(puVar22 + -0x10) = poVar12;
      *(undefined4 *)(puVar22 + -0x14) = 0x8661282;
      std::ostream::operator<<(*(ostream **)(puVar22 + -0x10),*(ulong *)(puVar22 + -0xc));
    }
    uVar27 = *(undefined4 *)(puVar22 + -0xc);
    *(stringbuf **)(puVar22 + -0xc) = (stringbuf *)&local_140;
    *(undefined4 ******)(puVar22 + -0x10) = &local_5c;
    *(undefined4 *)(puVar22 + -0x14) = 0x866128e;
    std::stringbuf::str();
    iVar16 = **(int **)this;
    *(undefined4 ******)(puVar22 + -8) = &local_5c;
    *(undefined4 *)(puVar22 + -0xc) = 5;
    *(undefined4 *)(puVar22 + -0x10) = 0x29;
    *(undefined4 *)(puVar22 + -0x14) = *(undefined4 *)this;
    pcVar4 = *(code **)(iVar16 + 0x14);
    *(undefined4 *)(puVar22 + -0x18) = 0x86612ab;
    (*pcVar4)();
    LOCK();
    pppppuVar19 = (undefined4 *****)(local_5c + -1);
    ppppuVar18 = *pppppuVar19;
    *pppppuVar19 = (undefined4 ****)((int)*pppppuVar19 + -1);
    UNLOCK();
    pppppuVar19 = (undefined4 *****)local_5c;
    if ((int)ppppuVar18 < 1) {
      *(undefined4 *)(puVar22 + -8) = uVar27;
      *(undefined4 *)(puVar22 + -0xc) = uVar27;
      *(undefined4 ******)(puVar22 + -0x10) = local_4c;
      *(undefined4 *****)(puVar22 + -0x14) = local_5c + -3;
      *(undefined4 *)(puVar22 + -0x18) = 0x8661be7;
      std::string::_Rep::_M_destroy(*(allocator **)(puVar22 + -0x14));
      pppppuVar19 = extraout_EDX_00;
    }
    *(undefined4 ******)(puVar22 + -8) = pppppuVar19;
    *(undefined4 ******)(puVar22 + -0xc) = pppppuVar19;
    *(undefined4 ******)(puVar22 + -0x10) = &local_5c;
    *(undefined1 **)(puVar22 + -0x14) = local_f0 + -0xc;
    local_14c[0] = 0x87126a4;
    local_ec = 0x87126cc;
    local_144 = 0x87126b8;
    local_140 = 0x8712610;
    *(undefined4 *)(puVar22 + -0x18) = 0x8661301;
    std::string::_Rep::_M_dispose(*(allocator **)(puVar22 + -0x14));
    *(stringbuf **)(puVar22 + -0x14) = (stringbuf *)&local_140;
    *(undefined4 *)(puVar22 + -0x18) = 0x8661309;
    std::streambuf::~streambuf(*(streambuf **)(puVar22 + -0x14));
    *(undefined4 *)(puVar22 + -0x10) = 0x87126fc;
    *(undefined4 **)(puVar22 + -0x14) = local_14c;
    *(undefined4 *)(puVar22 + -0x18) = 0x8661322;
    std::iostream::~iostream(*(iostream **)(puVar22 + -0x14));
    *(undefined4 **)(puVar22 + -0x14) = &local_ec;
    *(undefined4 *)(puVar22 + -0x18) = 0x8661330;
    std::ios::~ios(*(ios **)(puVar22 + -0x14));
    *(ios_base **)(puVar22 + -0x14) = local_e8;
    *(undefined4 *)(puVar22 + -0x18) = 0x866134d;
    std::ios_base::ios_base(*(ios_base **)(puVar22 + -0x14));
    local_ec = 0x8712490;
    *(undefined4 *)(puVar22 + -0xc) = 0;
    *(undefined4 *)(puVar22 + -0x10) = 0x87126fc;
    *(undefined4 **)(puVar22 + -0x14) = local_14c;
    *(undefined4 *)(puVar22 + -0x18) = 0x866136d;
    std::iostream::iostream(*(iostream **)(puVar22 + -0x14),*(streambuf **)(puVar22 + -0x10));
    local_14c[0] = 0x87126a4;
    *(undefined4 *)(puVar22 + -0x10) = 0x18;
    *(stringbuf **)(puVar22 + -0x14) = (stringbuf *)&local_140;
    local_ec = 0x87126cc;
    local_144 = 0x87126b8;
    *(undefined4 *)(puVar22 + -0x18) = 0x8661395;
    std::stringbuf::stringbuf();
    *(stringbuf **)(puVar22 + -0x10) = (stringbuf *)&local_140;
    *(undefined4 **)(puVar22 + -0x14) = &local_ec;
    *(undefined4 *)(puVar22 + -0x18) = 0x866139e;
    std::ios::init(*(EVP_PKEY_CTX **)(puVar22 + -0x14));
    *(char **)(puVar22 + -0x10) = "XML Log: ";
    *(int **)(puVar22 + -0x14) = &local_144;
    *(undefined4 *)(puVar22 + -0x18) = 0x86613b1;
    std::operator<<(*(ostream **)(puVar22 + -0x14),*(char **)(puVar22 + -0x10));
    if (setup[0x33c] == (Setup)0x0) {
      *(Setup **)(puVar22 + -8) = setup;
      *(Setup **)(puVar22 + -0xc) = setup;
      *(char **)(puVar22 + -0x10) = "disabled";
      *(int **)(puVar22 + -0x14) = &local_144;
    }
    else if (setup[0x33d] == (Setup)0x0) {
      *(Setup **)(puVar22 + -8) = setup;
      *(Setup **)(puVar22 + -0xc) = setup;
      *(char **)(puVar22 + -0x10) = "uncompressed";
      *(int **)(puVar22 + -0x14) = &local_144;
    }
    else {
      *(Setup **)(puVar22 + -8) = setup;
      *(Setup **)(puVar22 + -0xc) = setup;
      *(char **)(puVar22 + -0x10) = "compressed";
      *(int **)(puVar22 + -0x14) = &local_144;
    }
    *(undefined4 *)(puVar22 + -0x18) = 0x86613e6;
    std::operator<<(*(ostream **)(puVar22 + -0x14),*(char **)(puVar22 + -0x10));
    uVar27 = *(undefined4 *)(puVar22 + -0x14);
    *(stringbuf **)(puVar22 + -0x10) = (stringbuf *)&local_140;
    *(undefined4 ******)(puVar22 + -0x14) = &local_5c;
    *(undefined4 *)(puVar22 + -0x18) = 0x86613f2;
    std::stringbuf::str();
    iVar16 = **(int **)this;
    *(undefined4 ******)(puVar22 + -0xc) = &local_5c;
    *(undefined4 *)(puVar22 + -0x10) = 7;
    *(undefined4 *)(puVar22 + -0x14) = 0;
    *(undefined4 *)(puVar22 + -0x18) = *(undefined4 *)this;
    pcVar4 = *(code **)(iVar16 + 0x14);
    *(undefined4 *)(puVar22 + -0x1c) = 0x866140f;
    (*pcVar4)();
    pppppuVar19 = (undefined4 *****)(local_5c + -3);
    LOCK();
    pppppuVar1 = (undefined4 *****)(local_5c + -1);
    ppppuVar18 = *pppppuVar1;
    *pppppuVar1 = (undefined4 ****)((int)*pppppuVar1 + -1);
    UNLOCK();
    if ((int)ppppuVar18 < 1) {
      *(undefined4 *)(puVar22 + -0xc) = uVar27;
      *(undefined4 *)(puVar22 + -0x10) = uVar27;
      *(undefined4 ******)(puVar22 + -0x14) = local_4c;
      *(undefined4 ******)(puVar22 + -0x18) = pppppuVar19;
      *(undefined4 *)(puVar22 + -0x1c) = 0x8661bad;
      std::string::_Rep::_M_destroy(*(allocator **)(puVar22 + -0x18));
      pppppuVar19 = extraout_ECX_05;
    }
    *(undefined4 ******)(puVar22 + -0xc) = pppppuVar19;
    *(undefined4 ******)(puVar22 + -0x10) = pppppuVar19;
    *(undefined4 ******)(puVar22 + -0x14) = &local_5c;
    *(undefined1 **)(puVar22 + -0x18) = local_f0 + -0xc;
    local_14c[0] = 0x87126a4;
    local_ec = 0x87126cc;
    local_144 = 0x87126b8;
    local_140 = 0x8712610;
    *(undefined4 *)(puVar22 + -0x1c) = 0x8661465;
    std::string::_Rep::_M_dispose(*(allocator **)(puVar22 + -0x18));
    *(stringbuf **)(puVar22 + -0x18) = (stringbuf *)&local_140;
    *(undefined4 *)(puVar22 + -0x1c) = 0x866146d;
    std::streambuf::~streambuf(*(streambuf **)(puVar22 + -0x18));
    *(undefined4 *)(puVar22 + -0x14) = 0x87126fc;
    *(undefined4 **)(puVar22 + -0x18) = local_14c;
    *(undefined4 *)(puVar22 + -0x1c) = 0x8661480;
    std::iostream::~iostream(*(iostream **)(puVar22 + -0x18));
    *(undefined4 **)(puVar22 + -0x18) = &local_ec;
    *(undefined4 *)(puVar22 + -0x1c) = 0x866148e;
    std::ios::~ios(*(ios **)(puVar22 + -0x18));
    *(ios_base **)(puVar22 + -0x18) = local_e8;
    *(undefined4 *)(puVar22 + -0x1c) = 0x866149c;
    std::ios_base::ios_base(*(ios_base **)(puVar22 + -0x18));
    local_ec = 0x8712490;
    *(undefined4 *)(puVar22 + -0x10) = 0;
    *(undefined4 *)(puVar22 + -0x14) = 0x87126fc;
    *(undefined4 **)(puVar22 + -0x18) = local_14c;
    *(undefined4 *)(puVar22 + -0x1c) = 0x86614bc;
    std::iostream::iostream(*(iostream **)(puVar22 + -0x18),*(streambuf **)(puVar22 + -0x14));
    local_14c[0] = 0x87126a4;
    *(undefined4 *)(puVar22 + -0x14) = 0x18;
    *(stringbuf **)(puVar22 + -0x18) = (stringbuf *)&local_140;
    local_ec = 0x87126cc;
    local_144 = 0x87126b8;
    *(undefined4 *)(puVar22 + -0x1c) = 0x86614e4;
    std::stringbuf::stringbuf();
    *(stringbuf **)(puVar22 + -0x14) = (stringbuf *)&local_140;
    *(undefined4 **)(puVar22 + -0x18) = &local_ec;
    *(undefined4 *)(puVar22 + -0x1c) = 0x86614ed;
    std::ios::init(*(EVP_PKEY_CTX **)(puVar22 + -0x18));
    *(char **)(puVar22 + -0x14) = "PunkBuster: ";
    *(int **)(puVar22 + -0x18) = &local_144;
    *(undefined4 *)(puVar22 + -0x1c) = 0x8661500;
    poVar12 = std::operator<<(*(ostream **)(puVar22 + -0x18),*(char **)(puVar22 + -0x14));
    *(Setup **)(puVar22 + -0x18) = setup;
    *(undefined4 *)(puVar22 + -0x1c) = 0x866150e;
    cVar10 = Setup::getPunkBusterServerEnabled(*(Setup **)(puVar22 + -0x18));
    uVar17 = *(uint *)(poVar12 + *(int *)(*(int *)poVar12 + -0xc) + 0xc);
    if (((uVar17 & 0x40) == 0) && (uVar17 = uVar17 & 8, uVar17 == 0)) {
      *(undefined4 *)(puVar22 + -0xc) = extraout_ECX;
      *(undefined4 *)(puVar22 + -0x10) = extraout_ECX;
      *(uint *)(puVar22 + -0x14) = (uint)(cVar10 != '\0');
      *(ostream **)(puVar22 + -0x18) = poVar12;
      *(undefined4 *)(puVar22 + -0x1c) = 0x8661b9c;
      std::ostream::operator<<(*(ostream **)(puVar22 + -0x18),*(long *)(puVar22 + -0x14));
    }
    else {
      *(uint *)(puVar22 + -0xc) = uVar17;
      *(uint *)(puVar22 + -0x10) = uVar17;
      *(uint *)(puVar22 + -0x14) = (uint)(cVar10 != '\0');
      *(ostream **)(puVar22 + -0x18) = poVar12;
      *(undefined4 *)(puVar22 + -0x1c) = 0x866153f;
      std::ostream::operator<<(*(ostream **)(puVar22 + -0x18),*(ulong *)(puVar22 + -0x14));
    }
    *(stringbuf **)(puVar22 + -0x14) = (stringbuf *)&local_140;
    *(undefined4 ******)(puVar22 + -0x18) = &local_5c;
    *(undefined4 *)(puVar22 + -0x1c) = 0x866154b;
    std::stringbuf::str();
    iVar16 = **(int **)this;
    *(undefined4 ******)(puVar22 + -0x10) = &local_5c;
    *(undefined4 *)(puVar22 + -0x14) = 7;
    *(undefined4 *)(puVar22 + -0x18) = 0x29;
    *(undefined4 *)(puVar22 + -0x1c) = *(undefined4 *)this;
    pcVar4 = *(code **)(iVar16 + 0x14);
    *(undefined4 *)(puVar22 + -0x20) = 0x8661568;
    (*pcVar4)();
    pppppuVar19 = (undefined4 *****)(local_5c + -3);
    LOCK();
    pppppuVar1 = (undefined4 *****)(local_5c + -1);
    ppppuVar18 = *pppppuVar1;
    *pppppuVar1 = (undefined4 ****)((int)*pppppuVar1 + -1);
    UNLOCK();
    if ((int)ppppuVar18 < 1) {
      *(undefined4 *)(puVar22 + -0x10) = 7;
      *(undefined4 *)(puVar22 + -0x14) = 7;
      *(undefined4 ******)(puVar22 + -0x18) = local_4c;
      *(undefined4 ******)(puVar22 + -0x1c) = pppppuVar19;
      *(undefined4 *)(puVar22 + -0x20) = 0x8661b8b;
      std::string::_Rep::_M_destroy(*(allocator **)(puVar22 + -0x1c));
      pppppuVar19 = extraout_ECX_04;
    }
    *(undefined4 ******)(puVar22 + -0x10) = pppppuVar19;
    *(undefined4 ******)(puVar22 + -0x14) = pppppuVar19;
    *(undefined4 ******)(puVar22 + -0x18) = &local_5c;
    *(undefined1 **)(puVar22 + -0x1c) = local_f0 + -0xc;
    local_14c[0] = 0x87126a4;
    local_ec = 0x87126cc;
    local_144 = 0x87126b8;
    local_140 = 0x8712610;
    *(undefined4 *)(puVar22 + -0x20) = 0x86615be;
    std::string::_Rep::_M_dispose(*(allocator **)(puVar22 + -0x1c));
    *(stringbuf **)(puVar22 + -0x1c) = (stringbuf *)&local_140;
    *(undefined4 *)(puVar22 + -0x20) = 0x86615c6;
    std::streambuf::~streambuf(*(streambuf **)(puVar22 + -0x1c));
    *(undefined4 *)(puVar22 + -0x18) = 0x87126fc;
    *(undefined4 **)(puVar22 + -0x1c) = local_14c;
    *(undefined4 *)(puVar22 + -0x20) = 0x86615d9;
    std::iostream::~iostream(*(iostream **)(puVar22 + -0x1c));
    *(undefined4 **)(puVar22 + -0x1c) = &local_ec;
    *(undefined4 *)(puVar22 + -0x20) = 0x86615e1;
    std::ios::~ios(*(ios **)(puVar22 + -0x1c));
    *(ios_base **)(puVar22 + -0x1c) = local_e8;
    *(undefined4 *)(puVar22 + -0x20) = 0x86615fc;
    std::ios_base::ios_base(*(ios_base **)(puVar22 + -0x1c));
    local_ec = 0x8712490;
    *(undefined4 *)(puVar22 + -0x14) = 0;
    *(undefined4 *)(puVar22 + -0x18) = 0x87126fc;
    *(undefined4 **)(puVar22 + -0x1c) = local_14c;
    *(undefined4 *)(puVar22 + -0x20) = 0x8661622;
    std::iostream::iostream(*(iostream **)(puVar22 + -0x1c),*(streambuf **)(puVar22 + -0x18));
    local_14c[0] = 0x87126a4;
    *(undefined4 *)(puVar22 + -0x18) = 0x18;
    *(stringbuf **)(puVar22 + -0x1c) = (stringbuf *)&local_140;
    local_ec = 0x87126cc;
    local_144 = 0x87126b8;
    *(undefined4 *)(puVar22 + -0x20) = 0x866164a;
    std::stringbuf::stringbuf();
    *(stringbuf **)(puVar22 + -0x18) = (stringbuf *)&local_140;
    *(undefined4 **)(puVar22 + -0x1c) = &local_ec;
    *(undefined4 *)(puVar22 + -0x20) = 0x8661653;
    std::ios::init(*(EVP_PKEY_CTX **)(puVar22 + -0x1c));
    *(char **)(puVar22 + -0x18) = "Pure: ";
    *(int **)(puVar22 + -0x1c) = &local_144;
    *(undefined4 *)(puVar22 + -0x20) = 0x8661666;
    poVar12 = std::operator<<(*(ostream **)(puVar22 + -0x1c),*(char **)(puVar22 + -0x18));
    *(Setup **)(puVar22 + -0x1c) = setup;
    *(undefined4 *)(puVar22 + -0x20) = 0x8661674;
    uVar27 = Setup::getServerContentCheck(*(Setup **)(puVar22 + -0x1c));
    uVar17 = *(uint *)(poVar12 + *(int *)(*(int *)poVar12 + -0xc) + 0xc);
    if (((uVar17 & 0x40) == 0) && (uVar17 = uVar17 & 8, uVar17 == 0)) {
      *(undefined4 *)(puVar22 + -0x10) = extraout_ECX_00;
      *(undefined4 *)(puVar22 + -0x14) = extraout_ECX_00;
      *(undefined4 *)(puVar22 + -0x18) = uVar27;
      *(ostream **)(puVar22 + -0x1c) = poVar12;
      *(undefined4 *)(puVar22 + -0x20) = 0x8661b7a;
      std::ostream::operator<<(*(ostream **)(puVar22 + -0x1c),*(long *)(puVar22 + -0x18));
    }
    else {
      *(uint *)(puVar22 + -0x10) = uVar17;
      *(uint *)(puVar22 + -0x14) = uVar17;
      *(undefined4 *)(puVar22 + -0x18) = uVar27;
      *(ostream **)(puVar22 + -0x1c) = poVar12;
      *(undefined4 *)(puVar22 + -0x20) = 0x866169e;
      std::ostream::operator<<(*(ostream **)(puVar22 + -0x1c),*(ulong *)(puVar22 + -0x18));
    }
    *(stringbuf **)(puVar22 + -0x18) = (stringbuf *)&local_140;
    *(undefined4 ******)(puVar22 + -0x1c) = &local_5c;
    *(undefined4 *)(puVar22 + -0x20) = 0x86616aa;
    std::stringbuf::str();
    iVar16 = **(int **)this;
    *(undefined4 ******)(puVar22 + -0x14) = &local_5c;
    *(undefined4 *)(puVar22 + -0x18) = 8;
    *(undefined4 *)(puVar22 + -0x1c) = 0;
    *(undefined4 *)(puVar22 + -0x20) = *(undefined4 *)this;
    pcVar4 = *(code **)(iVar16 + 0x14);
    *(undefined4 *)(puVar22 + -0x24) = 0x86616c7;
    (*pcVar4)();
    pppppuVar19 = (undefined4 *****)(local_5c + -3);
    LOCK();
    pppppuVar1 = (undefined4 *****)(local_5c + -1);
    ppppuVar18 = *pppppuVar1;
    *pppppuVar1 = (undefined4 ****)((int)*pppppuVar1 + -1);
    UNLOCK();
    if ((int)ppppuVar18 < 1) {
      *(undefined4 *)(puVar22 + -0x14) = 8;
      *(undefined4 *)(puVar22 + -0x18) = 8;
      *(undefined4 ******)(puVar22 + -0x1c) = local_4c;
      *(undefined4 ******)(puVar22 + -0x20) = pppppuVar19;
      *(undefined4 *)(puVar22 + -0x24) = 0x8661b69;
      std::string::_Rep::_M_destroy(*(allocator **)(puVar22 + -0x20));
      pppppuVar19 = extraout_ECX_03;
    }
    *(undefined4 ******)(puVar22 + -0x14) = pppppuVar19;
    *(undefined4 ******)(puVar22 + -0x18) = pppppuVar19;
    *(undefined4 ******)(puVar22 + -0x1c) = &local_5c;
    *(undefined1 **)(puVar22 + -0x20) = local_f0 + -0xc;
    local_14c[0] = 0x87126a4;
    local_ec = 0x87126cc;
    local_144 = 0x87126b8;
    local_140 = 0x8712610;
    *(undefined4 *)(puVar22 + -0x24) = 0x866171d;
    std::string::_Rep::_M_dispose(*(allocator **)(puVar22 + -0x20));
    *(stringbuf **)(puVar22 + -0x20) = (stringbuf *)&local_140;
    *(undefined4 *)(puVar22 + -0x24) = 0x8661725;
    std::streambuf::~streambuf(*(streambuf **)(puVar22 + -0x20));
    *(undefined4 *)(puVar22 + -0x1c) = 0x87126fc;
    *(undefined4 **)(puVar22 + -0x20) = local_14c;
    *(undefined4 *)(puVar22 + -0x24) = 0x8661738;
    std::iostream::~iostream(*(iostream **)(puVar22 + -0x20));
    *(undefined4 **)(puVar22 + -0x20) = &local_ec;
    *(undefined4 *)(puVar22 + -0x24) = 0x8661740;
    std::ios::~ios(*(ios **)(puVar22 + -0x20));
    iVar16 = *game;
    *(undefined4 *)(puVar22 + -0x1c) = IID_IGameServer;
    *(int **)(puVar22 + -0x20) = game;
    pcVar4 = *(code **)(iVar16 + 8);
    *(undefined4 *)(puVar22 + -0x24) = 0x866175a;
    piVar15 = (int *)(*pcVar4)();
    *(ios_base **)(puVar22 + -0x20) = local_e8;
    *(undefined4 *)(puVar22 + -0x24) = 0x866176a;
    std::ios_base::ios_base(*(ios_base **)(puVar22 + -0x20));
    local_ec = 0x8712490;
    *(undefined4 *)(puVar22 + -0x18) = 0;
    *(undefined4 *)(puVar22 + -0x1c) = 0x87126fc;
    *(undefined4 **)(puVar22 + -0x20) = local_14c;
    *(undefined4 *)(puVar22 + -0x24) = 0x866178a;
    std::iostream::iostream(*(iostream **)(puVar22 + -0x20),*(streambuf **)(puVar22 + -0x1c));
    local_14c[0] = 0x87126a4;
    *(undefined4 *)(puVar22 + -0x1c) = 0x18;
    *(stringbuf **)(puVar22 + -0x20) = (stringbuf *)&local_140;
    local_ec = 0x87126cc;
    local_144 = 0x87126b8;
    *(undefined4 *)(puVar22 + -0x24) = 0x86617b2;
    std::stringbuf::stringbuf();
    *(stringbuf **)(puVar22 + -0x1c) = (stringbuf *)&local_140;
    *(undefined4 **)(puVar22 + -0x20) = &local_ec;
    *(undefined4 *)(puVar22 + -0x24) = 0x86617bb;
    std::ios::init(*(EVP_PKEY_CTX **)(puVar22 + -0x20));
    if (piVar15 != (int *)0x0) {
      *(undefined4 *)(puVar22 + -0x14) = extraout_ECX_01;
      iVar16 = *piVar15;
      *(undefined4 **)(puVar22 + -0x18) = &local_164;
      *(undefined4 **)(puVar22 + -0x1c) = &local_168;
      *(int **)(puVar22 + -0x20) = piVar15;
      pcVar4 = *(code **)(iVar16 + 0x330);
      *(undefined4 *)(puVar22 + -0x24) = 0x8661a3e;
      (*pcVar4)();
      *(undefined **)(puVar22 + -0x1c) = &DAT_086ba79d;
      *(int **)(puVar22 + -0x20) = &local_144;
      *(undefined4 *)(puVar22 + -0x24) = 0x8661a51;
      poVar12 = std::operator<<(*(ostream **)(puVar22 + -0x20),*(char **)(puVar22 + -0x1c));
      uVar17 = *(uint *)(poVar12 + *(int *)(*(int *)poVar12 + -0xc) + 0xc);
      if (((uVar17 & 0x40) == 0) && (uVar17 = uVar17 & 8, uVar17 == 0)) {
        *(int **)(puVar22 + -0x14) = piVar15;
        *(int **)(puVar22 + -0x18) = piVar15;
        *(undefined4 *)(puVar22 + -0x1c) = local_168;
        *(ostream **)(puVar22 + -0x20) = poVar12;
        *(undefined4 *)(puVar22 + -0x24) = 0x8661b58;
        uVar27 = std::ostream::operator<<(*(ostream **)(puVar22 + -0x20),*(long *)(puVar22 + -0x1c))
        ;
      }
      else {
        *(uint *)(puVar22 + -0x14) = uVar17;
        *(uint *)(puVar22 + -0x18) = uVar17;
        *(undefined4 *)(puVar22 + -0x1c) = local_168;
        *(ostream **)(puVar22 + -0x20) = poVar12;
        *(undefined4 *)(puVar22 + -0x24) = 0x8661a81;
        uVar27 = std::ostream::operator<<
                           (*(ostream **)(puVar22 + -0x20),*(ulong *)(puVar22 + -0x1c));
      }
      *(undefined **)(puVar22 + -0x1c) = &DAT_086ba7a1;
      *(undefined4 *)(puVar22 + -0x20) = uVar27;
      *(undefined4 *)(puVar22 + -0x24) = 0x8661a8e;
      poVar12 = std::operator<<(*(ostream **)(puVar22 + -0x20),*(char **)(puVar22 + -0x1c));
      uVar17 = *(uint *)(poVar12 + *(int *)(*(int *)poVar12 + -0xc) + 0xc);
      if (((uVar17 & 0x40) == 0) && (uVar17 = uVar17 & 8, uVar17 == 0)) {
        *(undefined4 *)(puVar22 + -0x14) = 0;
        *(undefined4 *)(puVar22 + -0x18) = 0;
        *(undefined4 *)(puVar22 + -0x1c) = local_164;
        *(ostream **)(puVar22 + -0x20) = poVar12;
        *(undefined4 *)(puVar22 + -0x24) = 0x8661b4a;
        std::ostream::operator<<(*(ostream **)(puVar22 + -0x20),*(long *)(puVar22 + -0x1c));
      }
      else {
        *(uint *)(puVar22 + -0x14) = uVar17;
        *(uint *)(puVar22 + -0x18) = uVar17;
        *(undefined4 *)(puVar22 + -0x1c) = local_164;
        *(ostream **)(puVar22 + -0x20) = poVar12;
        *(undefined4 *)(puVar22 + -0x24) = 0x8661abe;
        std::ostream::operator<<(*(ostream **)(puVar22 + -0x20),*(ulong *)(puVar22 + -0x1c));
      }
      *(char **)(puVar22 + -0x1c) = " Util%:";
      *(int **)(puVar22 + -0x20) = &local_144;
      *(undefined4 *)(puVar22 + -0x24) = 0x8661ad1;
      std::operator<<(*(ostream **)(puVar22 + -0x20),*(char **)(puVar22 + -0x1c));
      *(code **)(puVar22 + -0x1c) = std::fixed;
      *(int **)(puVar22 + -0x20) = &local_144;
      *(undefined4 *)(puVar22 + -0x24) = 0x8661ae4;
      std::ostream::operator<<
                (*(ostream **)(puVar22 + -0x20),
                 *(_func_ios_base_ptr_ios_base_ptr **)(puVar22 + -0x1c));
      *(code **)(puVar22 + -0x1c) = std::right;
      *(int **)(puVar22 + -0x20) = &local_144;
      *(undefined4 *)(puVar22 + -0x24) = 0x8661af7;
      piVar15 = (int *)std::ostream::operator<<
                                 (*(ostream **)(puVar22 + -0x20),
                                  *(_func_ios_base_ptr_ios_base_ptr **)(puVar22 + -0x1c));
      pSVar9 = setup;
      *(undefined4 *)(*(int *)(*piVar15 + -0xc) + 4 + (int)piVar15) = 2;
      *(undefined4 *)(*(int *)(*piVar15 + -0xc) + 8 + (int)piVar15) = 6;
      *(Setup **)(puVar22 + -0x20) = pSVar9;
      *(undefined4 *)(puVar22 + -0x24) = 0x8661b23;
      lVar25 = (longdouble)Setup::getAverageCPUToSleepRatio(*(Setup **)(puVar22 + -0x20));
      *(double *)(puVar22 + -0x1c) = (double)(lVar25 * (longdouble)_DAT_086644ac);
      *(int **)(puVar22 + -0x20) = &local_144;
      *(undefined4 *)(puVar22 + -0x24) = 0x8661b39;
      std::ostream::operator<<(*(ostream **)(puVar22 + -0x20),*(double *)(puVar22 + -0x1c));
    }
    iVar16 = *game;
    *(int **)(puVar22 + -0x20) = game;
    pcVar4 = *(code **)(iVar16 + 0x74);
    *(undefined4 *)(puVar22 + -0x24) = 0x86617d4;
    uVar26 = (*pcVar4)();
    uVar27 = (undefined4)((ulonglong)uVar26 >> 0x20);
    switch((int)uVar26) {
    default:
      pcVar28 = "[unknown]";
      break;
    case 1:
      pcVar28 = "[playing]";
      break;
    case 2:
      pcVar28 = "[endgame]";
      break;
    case 3:
      pcVar28 = "[pregame]";
      break;
    case 4:
      pcVar28 = "[paused]";
      break;
    case 5:
      pcVar28 = "[restart]";
    }
    *(undefined4 *)(puVar22 + -0x14) = uVar27;
    *(undefined4 *)(puVar22 + -0x18) = uVar27;
    *(char **)(puVar22 + -0x1c) = pcVar28;
    *(undefined4 *)(puVar22 + -0x2c) = 0x20;
    *(int **)(puVar22 + -0x30) = &local_144;
    *(undefined4 *)(puVar22 + -0x34) = 0x8661804;
    poVar12 = std::operator<<(*(ostream **)(puVar22 + -0x30),puVar22[-0x2c]);
    *(ostream **)(puVar22 + -0x20) = poVar12;
    *(undefined4 *)(puVar22 + -0x24) = 0x866180d;
    std::operator<<(*(ostream **)(puVar22 + -0x20),*(char **)(puVar22 + -0x1c));
    uVar27 = *(undefined4 *)(puVar22 + -0x20);
    *(stringbuf **)(puVar22 + -0x1c) = (stringbuf *)&local_140;
    *(undefined4 ******)(puVar22 + -0x20) = &local_5c;
    *(undefined4 *)(puVar22 + -0x24) = 0x8661819;
    std::stringbuf::str();
    iVar16 = **(int **)this;
    *(undefined4 ******)(puVar22 + -0x18) = &local_5c;
    *(undefined4 *)(puVar22 + -0x1c) = 8;
    *(undefined4 *)(puVar22 + -0x20) = 0x29;
    *(undefined4 *)(puVar22 + -0x24) = *(undefined4 *)this;
    pcVar4 = *(code **)(iVar16 + 0x14);
    *(undefined4 *)(puVar22 + -0x28) = 0x8661836;
    (*pcVar4)();
    LOCK();
    pppppuVar19 = (undefined4 *****)(local_5c + -1);
    ppppuVar18 = *pppppuVar19;
    *pppppuVar19 = (undefined4 ****)((int)*pppppuVar19 + -1);
    UNLOCK();
    pppppuVar19 = (undefined4 *****)local_5c;
    if ((int)ppppuVar18 < 1) {
      *(undefined4 *)(puVar22 + -0x18) = uVar27;
      *(undefined4 *)(puVar22 + -0x1c) = uVar27;
      *(undefined4 ******)(puVar22 + -0x20) = local_4c;
      *(undefined4 *****)(puVar22 + -0x24) = local_5c + -3;
      *(undefined4 *)(puVar22 + -0x28) = 0x86619ec;
      std::string::_Rep::_M_destroy(*(allocator **)(puVar22 + -0x24));
      pppppuVar19 = extraout_EDX;
    }
    *(undefined4 ******)(puVar22 + -0x18) = pppppuVar19;
    *(undefined4 ******)(puVar22 + -0x1c) = pppppuVar19;
    *(undefined4 ******)(puVar22 + -0x20) = &local_5c;
    *(undefined1 **)(puVar22 + -0x24) = local_f0 + -0xc;
    local_14c[0] = 0x87126a4;
    local_ec = 0x87126cc;
    local_144 = 0x87126b8;
    local_140 = 0x8712610;
    *(undefined4 *)(puVar22 + -0x28) = 0x866188c;
    std::string::_Rep::_M_dispose(*(allocator **)(puVar22 + -0x24));
    *(stringbuf **)(puVar22 + -0x24) = (stringbuf *)&local_140;
    *(undefined4 *)(puVar22 + -0x28) = 0x8661894;
    std::streambuf::~streambuf(*(streambuf **)(puVar22 + -0x24));
    *(undefined4 *)(puVar22 + -0x20) = 0x87126fc;
    *(undefined4 **)(puVar22 + -0x24) = local_14c;
    *(undefined4 *)(puVar22 + -0x28) = 0x86618a7;
    std::iostream::~iostream(*(iostream **)(puVar22 + -0x24));
    *(undefined4 **)(puVar22 + -0x24) = &local_ec;
    *(undefined4 *)(puVar22 + -0x28) = 0x86618af;
    std::ios::~ios(*(ios **)(puVar22 + -0x24));
    iVar16 = **(int **)this;
    *(undefined4 **)(puVar22 + -0x18) = &::(anonymous_namespace)::separator;
    *(undefined4 *)(puVar22 + -0x1c) = 9;
    *(undefined4 *)(puVar22 + -0x20) = 0;
    *(undefined4 *)(puVar22 + -0x24) = *(undefined4 *)this;
    pcVar4 = *(code **)(iVar16 + 0x14);
    *(undefined4 *)(puVar22 + -0x28) = 0x86618da;
    (*pcVar4)();
    local_5c = (undefined4 ****)0x0;
    local_58 = (undefined4 ****)0x0;
    local_54 = 0;
    iVar16 = *ref2::io::mainConsole;
    *(undefined4 ******)(puVar22 + -0x1c) = &local_5c;
    *(int *)(puVar22 + -0x20) = local_150 + -10;
    *(int **)(puVar22 + -0x24) = ref2::io::mainConsole;
    pcVar4 = *(code **)(iVar16 + 0x20);
    *(undefined4 *)(puVar22 + -0x28) = 0x866191d;
    (*pcVar4)();
    pppuVar3 = local_58;
    iVar16 = (local_150 + -10) - ((int)local_58 - (int)local_5c >> 2);
    ppppuVar8 = (undefined4 ****)local_58;
    for (ppppuVar18 = local_5c; ppppuVar7 = local_5c, local_58 = ppppuVar8,
        ppppuVar18 != (undefined4 ****)pppuVar3; ppppuVar18 = ppppuVar18 + 1) {
      iVar5 = **(int **)this;
      *(undefined4 *****)(puVar22 + -0x18) = ppppuVar18;
      *(int *)(puVar22 + -0x1c) = iVar16 + 10;
      *(undefined4 *)(puVar22 + -0x20) = 0;
      iVar16 = iVar16 + 1;
      *(undefined4 *)(puVar22 + -0x24) = *(undefined4 *)this;
      pcVar4 = *(code **)(iVar5 + 0x14);
      *(undefined4 *)(puVar22 + -0x28) = 0x86619c3;
      (*pcVar4)();
      ppppuVar8 = (undefined4 ****)local_58;
    }
    for (; ppppuVar7 != ppppuVar8; ppppuVar7 = ppppuVar7 + 1) {
      *(undefined4 *****)(puVar22 + -0x24) = ppppuVar7;
      *(undefined4 *)(puVar22 + -0x28) = 0x8661951;
      std::string::~string(*(string **)(puVar22 + -0x24));
      ppppuVar18 = extraout_ECX_02;
    }
    *(undefined4 *****)(puVar22 + -0x18) = ppppuVar18;
    *(undefined4 *****)(puVar22 + -0x1c) = ppppuVar18;
    *(int *)(puVar22 + -0x20) = local_54 - (int)local_5c >> 2;
    *(undefined4 *****)(puVar22 + -0x24) = local_5c;
    *(undefined4 *)(puVar22 + -0x28) = 0x866196c;
    std::__simple_alloc<std::string,std::__default_alloc_template<true,0>>::deallocate
              (*(string **)(puVar22 + -0x24),*(uint *)(puVar22 + -0x20));
    iVar16 = **(int **)this;
    *(int **)(puVar22 + -0x24) = *(int **)this;
    pcVar4 = *(code **)(iVar16 + 0x18);
    *(undefined4 *)(puVar22 + -0x28) = 0x8661979;
    (*pcVar4)();
    LOCK();
    piVar15 = (int *)(local_2c[0] + -4);
    iVar16 = *piVar15;
    *piVar15 = *piVar15 + -1;
    UNLOCK();
    if (iVar16 < 1) {
      *(int *)(puVar22 + -0x18) = iVar16;
      *(int *)(puVar22 + -0x1c) = iVar16;
      *(undefined4 ******)(puVar22 + -0x20) = &local_5c;
      *(int *)(puVar22 + -0x24) = local_2c[0] + -0xc;
      *(undefined4 *)(puVar22 + -0x28) = 0x866199e;
      std::string::_Rep::_M_destroy(*(allocator **)(puVar22 + -0x24));
    }
  }
  return;
}

