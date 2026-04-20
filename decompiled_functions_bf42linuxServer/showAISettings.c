// Original: showAISettings
// Cleaned: showAISettings
// Address: 0x08476C80


/* dice::bf::ai::AIConsole::showAISettings() */

AIConsole * __thiscall dice::bf::ai::AIConsole::showAISettings(AIConsole *this)

{
  int *piVar1;
  int *piVar2;
  ostream *poVar3;
  ulong uVar4;
  uint uVar5;
  string *psVar6;
  int iVar7;
  undefined4 uVar8;
  char *pcVar9;
  int iVar10;
  longdouble lVar11;
  undefined8 uVar12;
  code *pcVar13;
  uint uVar14;
  uint uVar15;
  int local_130;
  int local_11c [4];
  undefined4 local_10c [2];
  undefined4 local_104;
  undefined4 local_100 [20];
  int local_b0;
  undefined4 local_ac;
  ios_base local_a8 [152];
  
  std::ios_base::ios_base(local_a8);
  local_ac = 0x8712490;
  uVar15 = 0x87126fc;
  std::iostream::iostream((iostream *)local_10c,(streambuf *)(std::stringstream::VTT + 4));
  local_10c[0] = 0x87126a4;
  local_ac = 0x87126cc;
  local_104 = 0x87126b8;
  std::stringbuf::stringbuf((stringbuf *)local_100,0x18);
  std::ios::init((EVP_PKEY_CTX *)&local_ac);
  piVar2 = IAISettings::instance;
  poVar3 = std::operator<<((ostream *)&local_104,"Number of vehicle types: ");
  uVar4 = (**(code **)(*piVar2 + 0x4c))(piVar2);
  uVar5 = *(uint *)(poVar3 + *(int *)(*(int *)poVar3 + -0xc) + 0xc);
  if (((uVar5 & 0x40) == 0) && (uVar5 = uVar5 & 8, uVar5 == 0)) {
    uVar5 = uVar15;
    uVar14 = uVar15;
    poVar3 = (ostream *)std::ostream::operator<<(poVar3,uVar4);
  }
  else {
    uVar14 = uVar5;
    poVar3 = (ostream *)std::ostream::operator<<(poVar3,uVar4);
  }
  std::ostream::operator<<(poVar3,std::endl<char,std::char_traits<char>>);
  uVar12 = CONCAT44(uVar14,"Maximum number of bots: ");
  poVar3 = std::operator<<((ostream *)&local_104,"Maximum number of bots: ");
  uVar4 = (**(code **)(*piVar2 + 8))(piVar2,uVar12,uVar5);
  uVar5 = *(uint *)(poVar3 + *(int *)(*(int *)poVar3 + -0xc) + 0xc);
  if (((uVar5 & 0x40) == 0) && (uVar5 = uVar5 & 8, uVar5 == 0)) {
    uVar5 = uVar15;
    uVar14 = uVar15;
    poVar3 = (ostream *)std::ostream::operator<<(poVar3,uVar4);
  }
  else {
    uVar14 = uVar5;
    poVar3 = (ostream *)std::ostream::operator<<(poVar3,uVar4);
  }
  std::ostream::operator<<(poVar3,std::endl<char,std::char_traits<char>>);
  uVar12 = CONCAT44(uVar14,"Number of behaviours: ");
  poVar3 = std::operator<<((ostream *)&local_104,"Number of behaviours: ");
  uVar4 = (**(code **)(*piVar2 + 0xc))(piVar2,uVar12,uVar5);
  uVar5 = *(uint *)(poVar3 + *(int *)(*(int *)poVar3 + -0xc) + 0xc);
  if (((uVar5 & 0x40) == 0) && (uVar5 = uVar5 & 8, uVar5 == 0)) {
    uVar14 = uVar15;
    poVar3 = (ostream *)std::ostream::operator<<(poVar3,uVar4);
  }
  else {
    uVar14 = uVar5;
    poVar3 = (ostream *)std::ostream::operator<<(poVar3,uVar4);
    uVar15 = uVar5;
  }
  std::ostream::operator<<(poVar3,std::endl<char,std::char_traits<char>>);
  uVar12 = CONCAT44(uVar14,"World size (x,z): (");
  poVar3 = std::operator<<((ostream *)&local_104,"World size (x,z): (");
  lVar11 = (longdouble)(**(code **)(*piVar2 + 0x10))(piVar2,uVar12,uVar15);
  poVar3 = (ostream *)std::ostream::operator<<(poVar3,(double)lVar11);
  poVar3 = std::operator<<(poVar3,", ");
  lVar11 = (longdouble)(**(code **)(*piVar2 + 0x14))(piVar2);
  poVar3 = (ostream *)std::ostream::operator<<(poVar3,(double)lVar11);
  poVar3 = std::operator<<(poVar3,")");
  std::ostream::operator<<(poVar3,std::endl<char,std::char_traits<char>>);
  local_130 = 0;
  while( true ) {
    uVar12 = (**(code **)(*piVar2 + 0x4c))(piVar2);
    uVar8 = (undefined4)((ulonglong)uVar12 >> 0x20);
    if ((int)uVar12 <= local_130) break;
    psVar6 = (string *)
             (**(code **)(*IAISettings::instance + 0x50))
                       (IAISettings::instance,local_130,uVar8,uVar8);
    poVar3 = std::operator<<((ostream *)&local_104,"Vehicle \'");
    poVar3 = std::operator<<(poVar3,psVar6);
    poVar3 = std::operator<<(poVar3,"\'");
    iVar10 = 0;
    std::ostream::operator<<(poVar3,std::endl<char,std::char_traits<char>>);
    pcVar13 = std::endl<char,std::char_traits<char>>;
    poVar3 = std::operator<<((ostream *)&local_104,"{");
    std::ostream::operator<<(poVar3,pcVar13);
    while( true ) {
      iVar7 = (**(code **)(*piVar2 + 0xc))(piVar2);
      if (iVar7 <= iVar10) break;
      BotBehaviourManager::getBehaviourName((int)local_11c);
      psVar6 = (string *)local_11c;
      poVar3 = std::operator<<((ostream *)&local_104,"  ");
      poVar3 = std::operator<<(poVar3,psVar6);
      std::operator<<(poVar3,", ");
      LOCK();
      piVar1 = (int *)(local_11c[0] + -4);
      iVar7 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar7 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_11c[0] + -0xc));
      }
      pcVar13 = std::endl<char,std::char_traits<char>>;
      iVar7 = (**(code **)(*piVar2 + 0x24))(piVar2,local_130,iVar10);
      pcVar9 = "HasGenerator=TRUE";
      if (iVar7 == 0) {
        pcVar9 = "HasGenerator=FALSE";
      }
      iVar10 = iVar10 + 1;
      poVar3 = std::operator<<((ostream *)&local_104,pcVar9);
      std::ostream::operator<<(poVar3,pcVar13);
    }
    local_130 = local_130 + 1;
  }
  std::stringbuf::str();
  local_10c[0] = 0x87126a4;
  local_ac = 0x87126cc;
  local_104 = 0x87126b8;
  local_100[0] = 0x8712610;
  std::string::_Rep::_M_dispose((allocator *)(local_b0 + -0xc));
  std::streambuf::~streambuf((streambuf *)local_100);
  std::iostream::~iostream((iostream *)local_10c);
  std::ios::~ios((ios *)&local_ac);
  return this;
}

