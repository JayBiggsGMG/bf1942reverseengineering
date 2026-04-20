// Original: beginRound
// Cleaned: beginRound
// Address: 0x0805DB90


/* dice::bf::EventLogger::beginRound() */

void __thiscall dice::bf::EventLogger::beginRound(EventLogger *this)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined1 uVar4;
  ostream *poVar5;
  string *psVar6;
  ulong uVar7;
  longdouble lVar8;
  double dVar9;
  char *pcVar10;
  Setup SVar11;
  code *pcVar12;
  undefined4 local_24c [2];
  int local_244;
  undefined4 local_240 [2];
  ostream aoStack_238 [72];
  int local_1f0;
  undefined4 local_1ec;
  ios_base local_1e8 [220];
  ServerSettings local_10c [4];
  char local_108;
  undefined4 local_104;
  string asStack_c0 [4];
  string asStack_bc [48];
  string local_8c [40];
  string local_64 [4];
  string local_60 [4];
  ulong local_5c;
  _Rb_tree_node *local_4c [8];
  int local_2c [7];
  
  if (*(int *)this != 0) {
    if (this[0x45] != (EventLogger)0x0) {
      endRound(this);
    }
    this[0x45] = (EventLogger)0x1;
    ServerSettings::ServerSettings(local_10c,(ServerSettings *)(setup + 0x270));
    lVar8 = (longdouble)ref2::io::System::getExactTime();
    dVar9 = (double)lVar8;
    std::ios_base::ios_base(local_1e8);
    local_1ec = 0x8712490;
    std::iostream::iostream((iostream *)local_24c,(streambuf *)(std::stringstream::VTT + 4));
    local_24c[0] = 0x87126a4;
    local_1ec = 0x87126cc;
    local_244 = 0x87126b8;
    std::stringbuf::stringbuf((stringbuf *)local_240,0x18);
    std::ios::init((EVP_PKEY_CTX *)&local_1ec);
    pcVar12 = std::endl<char,std::char_traits<char>>;
    pcVar10 = "\">";
    poVar5 = std::operator<<((ostream *)&local_244,"<bf:round timestamp=\"");
    poVar5 = (ostream *)std::ostream::operator<<(poVar5,dVar9);
    poVar5 = std::operator<<(poVar5,pcVar10);
    std::ostream::operator<<(poVar5,pcVar12);
    pcVar12 = std::endl<char,std::char_traits<char>>;
    poVar5 = std::operator<<((ostream *)&local_244,"<bf:server>");
    std::ostream::operator<<(poVar5,pcVar12);
    std::operator<<((ostream *)&local_244,"  <bf:setting name=\"server name\">");
    escapeToStream((string *)local_10c,(ostream *)&local_244);
    pcVar12 = std::endl<char,std::char_traits<char>>;
    poVar5 = std::operator<<((ostream *)&local_244,"</bf:setting>");
    std::ostream::operator<<(poVar5,pcVar12);
    poVar5 = std::operator<<((ostream *)&local_244,"  <bf:setting name=\"port\">");
    if (((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 0x40) == 0) &&
       ((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 8) == 0)) {
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,local_5c);
    }
    else {
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,local_5c);
    }
    poVar5 = std::operator<<(poVar5,"</bf:setting>");
    std::ostream::operator<<(poVar5,std::endl<char,std::char_traits<char>>);
    std::operator<<((ostream *)&local_244,"  <bf:setting name=\"dedicated\">");
    uVar3 = *(uint *)((ostream *)&local_244 + *(int *)(local_244 + -0xc) + 0xc);
    if (((uVar3 & 0x40) == 0) && ((uVar3 & 8) == 0)) {
      std::ostream::operator<<((ostream *)&local_244,(uint)(local_108 != '\0'));
    }
    else {
      std::ostream::operator<<((ostream *)&local_244,(uint)(local_108 != '\0'));
    }
    pcVar12 = std::endl<char,std::char_traits<char>>;
    poVar5 = std::operator<<((ostream *)&local_244,"</bf:setting>");
    std::ostream::operator<<(poVar5,pcVar12);
    std::string::string((string *)local_2c,(string *)(setup + 0x380));
    psVar6 = (string *)local_2c;
    poVar5 = std::operator<<((ostream *)&local_244,"  <bf:setting name=\"modid\">");
    poVar5 = std::operator<<(poVar5,psVar6);
    poVar5 = std::operator<<(poVar5,"</bf:setting>");
    std::ostream::operator<<(poVar5,std::endl<char,std::char_traits<char>>);
    LOCK();
    piVar1 = (int *)(local_2c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
    Setup::getMapId((Setup *)local_2c);
    psVar6 = (string *)local_2c;
    poVar5 = std::operator<<((ostream *)&local_244,"  <bf:setting name=\"mapid\">");
    poVar5 = std::operator<<(poVar5,psVar6);
    poVar5 = std::operator<<(poVar5,"</bf:setting>");
    std::ostream::operator<<(poVar5,std::endl<char,std::char_traits<char>>);
    LOCK();
    piVar1 = (int *)(local_2c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
    pcVar12 = std::endl<char,std::char_traits<char>>;
    pcVar10 = "</bf:setting>";
    psVar6 = (string *)Setup::getCurrentLevel(setup);
    poVar5 = std::operator<<((ostream *)&local_244,"  <bf:setting name=\"map\">");
    poVar5 = std::operator<<(poVar5,psVar6);
    poVar5 = std::operator<<(poVar5,pcVar10);
    std::ostream::operator<<(poVar5,pcVar12);
    std::operator<<((ostream *)&local_244,"  <bf:setting name=\"game mode\">");
    switch(local_104) {
    default:
      pcVar10 = "unknown";
      break;
    case 1:
      pcVar10 = "GPM_CTF";
      break;
    case 2:
      pcVar10 = "GPM_CQ";
      break;
    case 3:
      pcVar10 = "GPM_TDM";
      break;
    case 4:
      pcVar10 = "GPM_COOP";
      break;
    case 5:
      pcVar10 = "GPM_OBJECTIVEMODE";
    }
    std::operator<<((ostream *)&local_244,pcVar10);
    pcVar12 = std::endl<char,std::char_traits<char>>;
    poVar5 = std::operator<<((ostream *)&local_244,"</bf:setting>");
    std::ostream::operator<<(poVar5,pcVar12);
    poVar5 = std::operator<<((ostream *)&local_244,"  <bf:setting name=\"gametime\">");
    if (((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 0x40) == 0) &&
       ((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 8) == 0)) {
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,*(ulong *)(setup + 0x27c));
    }
    else {
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,*(ulong *)(setup + 0x27c));
    }
    poVar5 = std::operator<<(poVar5,"</bf:setting>");
    std::ostream::operator<<(poVar5,std::endl<char,std::char_traits<char>>);
    poVar5 = std::operator<<((ostream *)&local_244,"  <bf:setting name=\"maxplayers\">");
    if (((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 0x40) == 0) &&
       ((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 8) == 0)) {
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,*(ulong *)(setup + 0x280));
    }
    else {
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,*(ulong *)(setup + 0x280));
    }
    poVar5 = std::operator<<(poVar5,"</bf:setting>");
    std::ostream::operator<<(poVar5,std::endl<char,std::char_traits<char>>);
    poVar5 = std::operator<<((ostream *)&local_244,"  <bf:setting name=\"scorelimit\">");
    if (((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 0x40) == 0) &&
       ((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 8) == 0)) {
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,*(ulong *)(setup + 0x284));
    }
    else {
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,*(ulong *)(setup + 0x284));
    }
    poVar5 = std::operator<<(poVar5,"</bf:setting>");
    std::ostream::operator<<(poVar5,std::endl<char,std::char_traits<char>>);
    poVar5 = std::operator<<((ostream *)&local_244,"  <bf:setting name=\"norounds\">");
    if (((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 0x40) == 0) &&
       ((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 8) == 0)) {
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,*(ulong *)(setup + 0x288));
    }
    else {
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,*(ulong *)(setup + 0x288));
    }
    poVar5 = std::operator<<(poVar5,"</bf:setting>");
    std::ostream::operator<<(poVar5,std::endl<char,std::char_traits<char>>);
    poVar5 = std::operator<<((ostream *)&local_244,"  <bf:setting name=\"spawntime\">");
    if (((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 0x40) == 0) &&
       ((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 8) == 0)) {
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,*(ulong *)(setup + 0x28c));
    }
    else {
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,*(ulong *)(setup + 0x28c));
    }
    poVar5 = std::operator<<(poVar5,"</bf:setting>");
    std::ostream::operator<<(poVar5,std::endl<char,std::char_traits<char>>);
    poVar5 = std::operator<<((ostream *)&local_244,"  <bf:setting name=\"spawndelay\">");
    if (((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 0x40) == 0) &&
       ((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 8) == 0)) {
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,*(ulong *)(setup + 0x290));
    }
    else {
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,*(ulong *)(setup + 0x290));
    }
    poVar5 = std::operator<<(poVar5,"</bf:setting>");
    std::ostream::operator<<(poVar5,std::endl<char,std::char_traits<char>>);
    poVar5 = std::operator<<((ostream *)&local_244,"  <bf:setting name=\"gamestartdelay\">");
    if (((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 0x40) == 0) &&
       ((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 8) == 0)) {
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,*(ulong *)(setup + 0x294));
    }
    else {
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,*(ulong *)(setup + 0x294));
    }
    poVar5 = std::operator<<(poVar5,"</bf:setting>");
    std::ostream::operator<<(poVar5,std::endl<char,std::char_traits<char>>);
    poVar5 = std::operator<<((ostream *)&local_244,"  <bf:setting name=\"roundstartdelay\">");
    if (((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 0x40) == 0) &&
       ((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 8) == 0)) {
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,*(ulong *)(setup + 0x298));
    }
    else {
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,*(ulong *)(setup + 0x298));
    }
    poVar5 = std::operator<<(poVar5,"</bf:setting>");
    std::ostream::operator<<(poVar5,std::endl<char,std::char_traits<char>>);
    poVar5 = std::operator<<((ostream *)&local_244,"  <bf:setting name=\"soldierff\">");
    if (((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 0x40) == 0) &&
       ((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 8) == 0)) {
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,*(ulong *)(setup + 0x29c));
    }
    else {
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,*(ulong *)(setup + 0x29c));
    }
    poVar5 = std::operator<<(poVar5,"</bf:setting>");
    std::ostream::operator<<(poVar5,std::endl<char,std::char_traits<char>>);
    poVar5 = std::operator<<((ostream *)&local_244,"  <bf:setting name=\"vehicleff\">");
    if (((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 0x40) == 0) &&
       ((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 8) == 0)) {
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,*(ulong *)(setup + 0x2a0));
    }
    else {
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,*(ulong *)(setup + 0x2a0));
    }
    poVar5 = std::operator<<(poVar5,"</bf:setting>");
    std::ostream::operator<<(poVar5,std::endl<char,std::char_traits<char>>);
    poVar5 = std::operator<<((ostream *)&local_244,"  <bf:setting name=\"ticketratio\">");
    if (((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 0x40) == 0) &&
       ((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 8) == 0)) {
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,*(ulong *)(setup + 0x2a4));
    }
    else {
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,*(ulong *)(setup + 0x2a4));
    }
    poVar5 = std::operator<<(poVar5,"</bf:setting>");
    std::ostream::operator<<(poVar5,std::endl<char,std::char_traits<char>>);
    SVar11 = setup[0x2a8];
    poVar5 = std::operator<<((ostream *)&local_244,"  <bf:setting name=\"internet\">");
    poVar5 = (ostream *)std::ostream::operator<<(poVar5,(bool)SVar11);
    poVar5 = std::operator<<(poVar5,"</bf:setting>");
    std::ostream::operator<<(poVar5,std::endl<char,std::char_traits<char>>);
    poVar5 = std::operator<<((ostream *)&local_244,"  <bf:setting name=\"alliedtr\">");
    if (((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 0x40) == 0) &&
       ((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 8) == 0)) {
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,*(ulong *)(setup + 0x2ac));
    }
    else {
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,*(ulong *)(setup + 0x2ac));
    }
    poVar5 = std::operator<<(poVar5,"</bf:setting>");
    std::ostream::operator<<(poVar5,std::endl<char,std::char_traits<char>>);
    poVar5 = std::operator<<((ostream *)&local_244,"  <bf:setting name=\"axistr\">");
    if (((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 0x40) == 0) &&
       ((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 8) == 0)) {
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,*(ulong *)(setup + 0x2b0));
    }
    else {
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,*(ulong *)(setup + 0x2b0));
    }
    poVar5 = std::operator<<(poVar5,"</bf:setting>");
    std::ostream::operator<<(poVar5,std::endl<char,std::char_traits<char>>);
    poVar5 = std::operator<<((ostream *)&local_244,"  <bf:setting name=\"coopskill\">");
    if (((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 0x40) == 0) &&
       ((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 8) == 0)) {
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,*(ulong *)(setup + 0x2b4));
    }
    else {
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,*(ulong *)(setup + 0x2b4));
    }
    poVar5 = std::operator<<(poVar5,"</bf:setting>");
    std::ostream::operator<<(poVar5,std::endl<char,std::char_traits<char>>);
    poVar5 = std::operator<<((ostream *)&local_244,"  <bf:setting name=\"coopcpu\">");
    if (((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 0x40) == 0) &&
       ((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 8) == 0)) {
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,*(ulong *)(setup + 0x2b8));
    }
    else {
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,*(ulong *)(setup + 0x2b8));
    }
    poVar5 = std::operator<<(poVar5,"</bf:setting>");
    std::ostream::operator<<(poVar5,std::endl<char,std::char_traits<char>>);
    poVar5 = std::operator<<((ostream *)&local_244,"  <bf:setting name=\"reservedslots\">");
    if (((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 0x40) == 0) &&
       ((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 8) == 0)) {
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,*(ulong *)(setup + 0x2c4));
    }
    else {
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,*(ulong *)(setup + 0x2c4));
    }
    poVar5 = std::operator<<(poVar5,"</bf:setting>");
    std::ostream::operator<<(poVar5,std::endl<char,std::char_traits<char>>);
    SVar11 = setup[0x2dc];
    poVar5 = std::operator<<((ostream *)&local_244,"  <bf:setting name=\"allownosecam\">");
    poVar5 = (ostream *)std::ostream::operator<<(poVar5,(bool)SVar11);
    poVar5 = std::operator<<(poVar5,"</bf:setting>");
    std::ostream::operator<<(poVar5,std::endl<char,std::char_traits<char>>);
    SVar11 = setup[0x2dd];
    poVar5 = std::operator<<((ostream *)&local_244,"  <bf:setting name=\"freecamera\">");
    poVar5 = (ostream *)std::ostream::operator<<(poVar5,(bool)SVar11);
    poVar5 = std::operator<<(poVar5,"</bf:setting>");
    std::ostream::operator<<(poVar5,std::endl<char,std::char_traits<char>>);
    SVar11 = setup[0x2de];
    poVar5 = std::operator<<((ostream *)&local_244,"  <bf:setting name=\"externalviews\">");
    poVar5 = (ostream *)std::ostream::operator<<(poVar5,(bool)SVar11);
    poVar5 = std::operator<<(poVar5,"</bf:setting>");
    std::ostream::operator<<(poVar5,std::endl<char,std::char_traits<char>>);
    SVar11 = setup[0x2c8];
    poVar5 = std::operator<<((ostream *)&local_244,"  <bf:setting name=\"autobalance\">");
    poVar5 = (ostream *)std::ostream::operator<<(poVar5,(bool)SVar11);
    poVar5 = std::operator<<(poVar5,"</bf:setting>");
    std::ostream::operator<<(poVar5,std::endl<char,std::char_traits<char>>);
    poVar5 = std::operator<<((ostream *)&local_244,"  <bf:setting name=\"tagdistance\">");
    if (((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 0x40) == 0) &&
       ((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 8) == 0)) {
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,*(ulong *)(setup + 0x2cc));
    }
    else {
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,*(ulong *)(setup + 0x2cc));
    }
    poVar5 = std::operator<<(poVar5,"</bf:setting>");
    std::ostream::operator<<(poVar5,std::endl<char,std::char_traits<char>>);
    poVar5 = std::operator<<((ostream *)&local_244,"  <bf:setting name=\"tagdistancescope\">");
    if (((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 0x40) == 0) &&
       ((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 8) == 0)) {
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,*(ulong *)(setup + 0x2d0));
    }
    else {
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,*(ulong *)(setup + 0x2d0));
    }
    poVar5 = std::operator<<(poVar5,"</bf:setting>");
    std::ostream::operator<<(poVar5,std::endl<char,std::char_traits<char>>);
    poVar5 = std::operator<<((ostream *)&local_244,"  <bf:setting name=\"kickback\">");
    poVar5 = (ostream *)std::ostream::operator<<(poVar5,(double)*(float *)(setup + 0x2e0));
    poVar5 = std::operator<<(poVar5,"</bf:setting>");
    std::ostream::operator<<(poVar5,std::endl<char,std::char_traits<char>>);
    poVar5 = std::operator<<((ostream *)&local_244,"  <bf:setting name=\"kickbacksplash\">");
    poVar5 = (ostream *)std::ostream::operator<<(poVar5,(double)*(float *)(setup + 0x2e4));
    poVar5 = std::operator<<(poVar5,"</bf:setting>");
    std::ostream::operator<<(poVar5,std::endl<char,std::char_traits<char>>);
    poVar5 = std::operator<<((ostream *)&local_244,"  <bf:setting name=\"soldierffonsplash\">");
    if (((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 0x40) == 0) &&
       ((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 8) == 0)) {
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,*(ulong *)(setup + 0x2e8));
    }
    else {
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,*(ulong *)(setup + 0x2e8));
    }
    poVar5 = std::operator<<(poVar5,"</bf:setting>");
    std::ostream::operator<<(poVar5,std::endl<char,std::char_traits<char>>);
    poVar5 = std::operator<<((ostream *)&local_244,"  <bf:setting name=\"vehicleffonsplash\">");
    if (((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 0x40) == 0) &&
       ((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 8) == 0)) {
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,*(ulong *)(setup + 0x2ec));
    }
    else {
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,*(ulong *)(setup + 0x2ec));
    }
    poVar5 = std::operator<<(poVar5,"</bf:setting>");
    std::ostream::operator<<(poVar5,std::endl<char,std::char_traits<char>>);
    SVar11 = setup[0x324];
    poVar5 = std::operator<<((ostream *)&local_244,"  <bf:setting name=\"hitindication\">");
    poVar5 = (ostream *)std::ostream::operator<<(poVar5,(bool)SVar11);
    poVar5 = std::operator<<(poVar5,"</bf:setting>");
    std::ostream::operator<<(poVar5,std::endl<char,std::char_traits<char>>);
    SVar11 = setup[0x325];
    poVar5 = std::operator<<((ostream *)&local_244,"  <bf:setting name=\"tkpunish\">");
    poVar5 = (ostream *)std::ostream::operator<<(poVar5,(bool)SVar11);
    poVar5 = std::operator<<(poVar5,"</bf:setting>");
    std::ostream::operator<<(poVar5,std::endl<char,std::char_traits<char>>);
    SVar11 = setup[0x326];
    poVar5 = std::operator<<((ostream *)&local_244,"  <bf:setting name=\"crosshairpoint\">");
    poVar5 = (ostream *)std::ostream::operator<<(poVar5,(bool)SVar11);
    poVar5 = std::operator<<(poVar5,"</bf:setting>");
    std::ostream::operator<<(poVar5,std::endl<char,std::char_traits<char>>);
    poVar5 = std::operator<<((ostream *)&local_244,"  <bf:setting name=\"deathcamtype\">");
    if (((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 0x40) == 0) &&
       ((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 8) == 0)) {
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,*(ulong *)(setup + 0x328));
    }
    else {
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,*(ulong *)(setup + 0x328));
    }
    poVar5 = std::operator<<(poVar5,"</bf:setting>");
    std::ostream::operator<<(poVar5,std::endl<char,std::char_traits<char>>);
    poVar5 = std::operator<<((ostream *)&local_244,"  <bf:setting name=\"contentcheck\">");
    uVar7 = Setup::getServerContentCheck(setup);
    if (((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 0x40) == 0) &&
       ((*(uint *)(poVar5 + *(int *)(*(int *)poVar5 + -0xc) + 0xc) & 8) == 0)) {
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,uVar7);
    }
    else {
      poVar5 = (ostream *)std::ostream::operator<<(poVar5,uVar7);
    }
    poVar5 = std::operator<<(poVar5,"</bf:setting>");
    std::ostream::operator<<(poVar5,std::endl<char,std::char_traits<char>>);
    pcVar12 = std::endl<char,std::char_traits<char>>;
    pcVar10 = "</bf:setting>";
    uVar4 = Setup::getPunkBusterServerEnabled(setup);
    poVar5 = std::operator<<((ostream *)&local_244,"  <bf:setting name=\"sv_punkbuster\">");
    poVar5 = (ostream *)std::ostream::operator<<(poVar5,(bool)uVar4);
    poVar5 = std::operator<<(poVar5,pcVar10);
    std::ostream::operator<<(poVar5,pcVar12);
    pcVar12 = std::endl<char,std::char_traits<char>>;
    poVar5 = std::operator<<((ostream *)&local_244,"</bf:server>");
    std::ostream::operator<<(poVar5,pcVar12);
    std::stringbuf::str();
    writeCompressed(this,(string *)local_2c);
    LOCK();
    piVar1 = (int *)(local_2c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
    local_24c[0] = 0x87126a4;
    local_1ec = 0x87126cc;
    local_244 = 0x87126b8;
    local_240[0] = 0x8712610;
    std::string::_Rep::_M_dispose((allocator *)(local_1f0 + -0xc));
    std::streambuf::~streambuf((streambuf *)local_240);
    std::iostream::~iostream((iostream *)local_24c);
    std::ios::~ios((ios *)&local_1ec);
    std::
    _Rb_tree<std::string,std::string,std::_Identity<std::string>,std::less<std::string>,std::allocator<std::string>>
    ::clear((_Rb_tree<std::string,std::string,std::_Identity<std::string>,std::less<std::string>,std::allocator<std::string>>
             *)local_4c);
    std::__simple_alloc<std::_Rb_tree_node<std::string>,std::__default_alloc_template<true,0>>::
    deallocate(local_4c[0],1);
    std::string::~string(local_60);
    if (&stack0x00000000 != (undefined1 *)0x8c) {
      psVar6 = local_64;
      while (local_8c != psVar6) {
        psVar6 = psVar6 + -4;
        std::string::~string(psVar6);
      }
    }
    std::string::~string(asStack_bc);
    std::string::~string(asStack_c0);
    std::string::~string((string *)local_10c);
  }
  return;
}

