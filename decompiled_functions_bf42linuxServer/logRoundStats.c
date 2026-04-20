// Original: logRoundStats
// Cleaned: logRoundStats
// Address: 0x0805F890


/* dice::bf::EventLogger::logRoundStats(dice::ref2::world::IPlayerManager*) */

void __thiscall dice::bf::EventLogger::logRoundStats(EventLogger *this,IPlayerManager *param_1)

{
  undefined4 *puVar1;
  byte bVar2;
  char cVar3;
  int *piVar4;
  ostream *poVar5;
  uint uVar6;
  int iVar7;
  string *psVar8;
  uint extraout_ECX;
  ulong uVar9;
  longdouble lVar10;
  double dVar11;
  char *pcVar12;
  undefined4 *puVar13;
  code *pcVar14;
  undefined4 uVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  uint uVar18;
  int local_15c [20];
  undefined4 local_10c [2];
  int local_104;
  undefined4 local_100 [2];
  ostream aoStack_f8 [72];
  int local_b0;
  undefined4 local_ac;
  ios_base local_a8 [152];
  
  if (*(int *)this != 0) {
    std::ios_base::ios_base(local_a8);
    local_ac = 0x8712490;
    uVar15 = 0;
    std::iostream::iostream((iostream *)local_10c,(streambuf *)(std::stringstream::VTT + 4));
    local_10c[0] = 0x87126a4;
    local_ac = 0x87126cc;
    local_104 = 0x87126b8;
    std::stringbuf::stringbuf((stringbuf *)local_100,0x18,uVar15);
    puVar13 = local_100;
    std::ios::init((EVP_PKEY_CTX *)&local_ac);
    piVar4 = (int *)(**(code **)(*(int *)param_1 + 0x2c))(param_1,puVar13);
    puVar13 = (undefined4 *)*piVar4;
    lVar10 = (longdouble)ref2::io::System::getExactTime();
    pcVar14 = std::endl<char,std::char_traits<char>>;
    pcVar12 = "\">";
    dVar11 = (double)lVar10;
    poVar5 = std::operator<<((ostream *)&local_104,"<bf:roundstats timestamp=\"");
    poVar5 = (ostream *)std::ostream::operator<<(poVar5,dVar11);
    poVar5 = std::operator<<(poVar5,pcVar12);
    std::ostream::operator<<(poVar5,pcVar14);
    poVar5 = std::operator<<((ostream *)&local_104,"  <bf:winningteam>");
    bVar2 = (**(code **)(*ref2::world::scoreManager + 0x58))(ref2::world::scoreManager);
    if (((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 0x40) == 0) &&
       ((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 8) == 0)) {
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,(uint)bVar2);
    }
    else {
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,(uint)bVar2);
    }
    poVar5 = std::operator<<(poVar5,"</bf:winningteam>");
    std::ostream::operator<<(poVar5,std::endl<char,std::char_traits<char>>);
    poVar5 = std::operator<<((ostream *)&local_104,"  <bf:victorytype>");
    bVar2 = (**(code **)(*ref2::world::scoreManager + 0x60))(ref2::world::scoreManager);
    if (((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 0x40) == 0) &&
       ((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 8) == 0)) {
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,(uint)bVar2);
    }
    else {
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,(uint)bVar2);
    }
    uVar9 = 1;
    poVar5 = std::operator<<(poVar5,"</bf:victorytype>");
    std::ostream::operator<<(poVar5,std::endl<char,std::char_traits<char>>);
    do {
      poVar5 = std::operator<<((ostream *)&local_104,"  <bf:teamtickets team=\"");
      uVar6 = *(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc);
      if (((uVar6 & 0x40) == 0) && (uVar6 = uVar6 & 8, uVar6 == 0)) {
        uVar6 = extraout_ECX;
        uVar18 = extraout_ECX;
        poVar5 = (ostream *)std::ostream::operator<<(poVar5,uVar9);
      }
      else {
        uVar18 = uVar6;
        poVar5 = (ostream *)std::ostream::operator<<(poVar5,uVar9);
      }
      std::operator<<(poVar5,"\">");
      iVar7 = (**(code **)(*ref2::world::scoreManager + 0x10))
                        (ref2::world::scoreManager,uVar9,uVar6,uVar18);
      uVar6 = *(uint *)((ostream *)&local_104 + *(int *)(local_104 + -0xc) + 0xc);
      if (((uVar6 & 0x40) == 0) && ((uVar6 & 8) == 0)) {
        std::ostream::operator<<((ostream *)&local_104,*(ulong *)(iVar7 + 0x48));
      }
      else {
        std::ostream::operator<<((ostream *)&local_104,*(ulong *)(iVar7 + 0x48));
      }
      uVar9 = uVar9 + 1;
      pcVar14 = std::endl<char,std::char_traits<char>>;
      poVar5 = std::operator<<((ostream *)&local_104,"</bf:teamtickets>");
      std::ostream::operator<<(poVar5,pcVar14);
    } while ((int)uVar9 < 3);
    for (puVar1 = *(undefined4 **)*piVar4; puVar1 != puVar13; puVar1 = (undefined4 *)*puVar1) {
      piVar4 = (int *)puVar1[2];
      pcVar12 = "  <bf:playerstat playerid=\"";
      puVar16 = puVar1;
      puVar17 = puVar1;
      poVar5 = std::operator<<((ostream *)&local_104,"  <bf:playerstat playerid=\"");
      uVar9 = (**(code **)(*piVar4 + 0x48))(piVar4,pcVar12,puVar16,puVar17);
      if (((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 0x40) == 0) &&
         ((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 8) == 0)) {
        poVar5 = (ostream *)std::ostream::operator<<(poVar5,uVar9);
      }
      else {
        poVar5 = (ostream *)std::ostream::operator<<(poVar5,uVar9);
      }
      poVar5 = std::operator<<(poVar5,"\">");
      std::ostream::operator<<(poVar5,std::endl<char,std::char_traits<char>>);
      std::operator<<((ostream *)&local_104,"    <bf:statparam name=\"player_name\">");
      poVar5 = (ostream *)&local_104;
      psVar8 = (string *)(**(code **)(*piVar4 + 0x1c))(piVar4);
      escapeToStream(psVar8,poVar5);
      pcVar14 = std::endl<char,std::char_traits<char>>;
      poVar5 = std::operator<<((ostream *)&local_104,"</bf:statparam>");
      std::ostream::operator<<(poVar5,pcVar14);
      poVar5 = std::operator<<((ostream *)&local_104,"    <bf:statparam name=\"is_ai\">");
      cVar3 = (**(code **)(*piVar4 + 0x5c))(piVar4);
      if (((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 0x40) == 0) &&
         ((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 8) == 0)) {
        poVar5 = (ostream *)std::ostream::operator<<(poVar5,(uint)(cVar3 != '\0'));
      }
      else {
        poVar5 = (ostream *)std::ostream::operator<<(poVar5,(uint)(cVar3 != '\0'));
      }
      poVar5 = std::operator<<(poVar5,"</bf:statparam>");
      std::ostream::operator<<(poVar5,std::endl<char,std::char_traits<char>>);
      poVar5 = std::operator<<((ostream *)&local_104,"    <bf:statparam name=\"team\">");
      if (((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 0x40) == 0) &&
         ((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 8) == 0)) {
        poVar5 = (ostream *)std::ostream::operator<<(poVar5,piVar4[0x1f]);
      }
      else {
        poVar5 = (ostream *)std::ostream::operator<<(poVar5,piVar4[0x1f]);
      }
      poVar5 = std::operator<<(poVar5,"</bf:statparam>");
      std::ostream::operator<<(poVar5,std::endl<char,std::char_traits<char>>);
      poVar5 = std::operator<<((ostream *)&local_104,"    <bf:statparam name=\"score\">");
      if (((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 0x40) == 0) &&
         ((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 8) == 0)) {
        poVar5 = (ostream *)std::ostream::operator<<(poVar5,piVar4[0x30]);
      }
      else {
        poVar5 = (ostream *)std::ostream::operator<<(poVar5,piVar4[0x30]);
      }
      poVar5 = std::operator<<(poVar5,"</bf:statparam>");
      std::ostream::operator<<(poVar5,std::endl<char,std::char_traits<char>>);
      poVar5 = std::operator<<((ostream *)&local_104,"    <bf:statparam name=\"kills\">");
      if (((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 0x40) == 0) &&
         ((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 8) == 0)) {
        poVar5 = (ostream *)std::ostream::operator<<(poVar5,piVar4[0x29]);
      }
      else {
        poVar5 = (ostream *)std::ostream::operator<<(poVar5,piVar4[0x29]);
      }
      poVar5 = std::operator<<(poVar5,"</bf:statparam>");
      std::ostream::operator<<(poVar5,std::endl<char,std::char_traits<char>>);
      poVar5 = std::operator<<((ostream *)&local_104,"    <bf:statparam name=\"deaths\">");
      if (((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 0x40) == 0) &&
         ((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 8) == 0)) {
        poVar5 = (ostream *)std::ostream::operator<<(poVar5,piVar4[0x28]);
      }
      else {
        poVar5 = (ostream *)std::ostream::operator<<(poVar5,piVar4[0x28]);
      }
      poVar5 = std::operator<<(poVar5,"</bf:statparam>");
      std::ostream::operator<<(poVar5,std::endl<char,std::char_traits<char>>);
      poVar5 = std::operator<<((ostream *)&local_104,"    <bf:statparam name=\"tks\">");
      if (((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 0x40) == 0) &&
         ((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 8) == 0)) {
        poVar5 = (ostream *)std::ostream::operator<<(poVar5,piVar4[0x2f]);
      }
      else {
        poVar5 = (ostream *)std::ostream::operator<<(poVar5,piVar4[0x2f]);
      }
      poVar5 = std::operator<<(poVar5,"</bf:statparam>");
      std::ostream::operator<<(poVar5,std::endl<char,std::char_traits<char>>);
      poVar5 = std::operator<<((ostream *)&local_104,"    <bf:statparam name=\"captures\">");
      if (((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 0x40) == 0) &&
         ((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 8) == 0)) {
        poVar5 = (ostream *)std::ostream::operator<<(poVar5,piVar4[0x2a]);
      }
      else {
        poVar5 = (ostream *)std::ostream::operator<<(poVar5,piVar4[0x2a]);
      }
      poVar5 = std::operator<<(poVar5,"</bf:statparam>");
      std::ostream::operator<<(poVar5,std::endl<char,std::char_traits<char>>);
      poVar5 = std::operator<<((ostream *)&local_104,"    <bf:statparam name=\"attacks\">");
      if (((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 0x40) == 0) &&
         ((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 8) == 0)) {
        poVar5 = (ostream *)std::ostream::operator<<(poVar5,piVar4[0x2e]);
      }
      else {
        poVar5 = (ostream *)std::ostream::operator<<(poVar5,piVar4[0x2e]);
      }
      poVar5 = std::operator<<(poVar5,"</bf:statparam>");
      std::ostream::operator<<(poVar5,std::endl<char,std::char_traits<char>>);
      poVar5 = std::operator<<((ostream *)&local_104,"    <bf:statparam name=\"defences\">");
      if (((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 0x40) == 0) &&
         ((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 8) == 0)) {
        poVar5 = (ostream *)std::ostream::operator<<(poVar5,piVar4[0x2b]);
      }
      else {
        poVar5 = (ostream *)std::ostream::operator<<(poVar5,piVar4[0x2b]);
      }
      poVar5 = std::operator<<(poVar5,"</bf:statparam>");
      std::ostream::operator<<(poVar5,std::endl<char,std::char_traits<char>>);
      poVar5 = std::operator<<((ostream *)&local_104,"    <bf:statparam name=\"objectives\">");
      if (((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 0x40) == 0) &&
         ((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 8) == 0)) {
        poVar5 = (ostream *)std::ostream::operator<<(poVar5,piVar4[0x2c]);
      }
      else {
        poVar5 = (ostream *)std::ostream::operator<<(poVar5,piVar4[0x2c]);
      }
      poVar5 = std::operator<<(poVar5,"</bf:statparam>");
      std::ostream::operator<<(poVar5,std::endl<char,std::char_traits<char>>);
      poVar5 = std::operator<<((ostream *)&local_104,"    <bf:statparam name=\"objectivetks\">");
      if (((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 0x40) == 0) &&
         ((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 8) == 0)) {
        poVar5 = (ostream *)std::ostream::operator<<(poVar5,piVar4[0x2d]);
      }
      else {
        poVar5 = (ostream *)std::ostream::operator<<(poVar5,piVar4[0x2d]);
      }
      poVar5 = std::operator<<(poVar5,"</bf:statparam>");
      std::ostream::operator<<(poVar5,std::endl<char,std::char_traits<char>>);
      pcVar14 = std::endl<char,std::char_traits<char>>;
      poVar5 = std::operator<<((ostream *)&local_104,"  </bf:playerstat>");
      std::ostream::operator<<(poVar5,pcVar14);
    }
    pcVar14 = std::endl<char,std::char_traits<char>>;
    poVar5 = std::operator<<((ostream *)&local_104,"</bf:roundstats>");
    std::ostream::operator<<(poVar5,pcVar14);
    std::stringbuf::str();
    writeCompressed(this,(string *)local_15c);
    LOCK();
    piVar4 = (int *)(local_15c[0] + -4);
    iVar7 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar7 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
    }
    local_10c[0] = 0x87126a4;
    local_ac = 0x87126cc;
    local_104 = 0x87126b8;
    local_100[0] = 0x8712610;
    std::string::_Rep::_M_dispose((allocator *)(local_b0 + -0xc));
    std::streambuf::~streambuf((streambuf *)local_100);
    std::iostream::~iostream((iostream *)local_10c);
    std::ios::~ios((ios *)&local_ac);
  }
  return;
}

