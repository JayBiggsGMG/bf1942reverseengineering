// Original: getBotBehaviourList
// Cleaned: getBotBehaviourList
// Address: 0x0851E170


/* dice::bf::ai::SmartFunctionContainer::getBotBehaviourList(unsigned int) */

uint dice::bf::ai::SmartFunctionContainer::getBotBehaviourList(uint param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  ostream *poVar5;
  ulong uVar6;
  undefined4 uVar7;
  undefined4 local_11c [2];
  int local_114;
  undefined4 local_110 [2];
  ostream aoStack_108 [72];
  int local_c0;
  undefined4 local_bc;
  ios_base local_b8 [140];
  int local_2c [7];
  
  iVar3 = (**(code **)(*IBotManager::instance + 0x18))(IBotManager::instance);
  if (iVar3 == 0) {
    std::string::string((string *)param_1,"NoBot",(allocator *)local_2c);
  }
  else {
    std::ios_base::ios_base(local_b8);
    local_11c[0] = std::stringstream::VTT._8_4_;
    local_bc = 0x8712490;
    *(undefined4 *)((int)local_11c + *(int *)(std::stringstream::VTT._8_4_ + -0xc)) =
         std::stringstream::VTT._12_4_;
    std::ios::init((EVP_PKEY_CTX *)((int)local_11c + *(int *)(std::stringstream::VTT._8_4_ + -0xc)))
    ;
    local_11c[1] = 0;
    uVar7 = 0;
    std::ostream::ostream((ostream *)&local_114,(streambuf *)(std::stringstream::VTT + 0x10));
    uVar6 = 0;
    *(undefined4 *)((int)local_11c + *(int *)(std::stringstream::VTT._4_4_ + -0xc)) =
         std::stringstream::VTT._24_4_;
    local_11c[0] = 0x87126a4;
    local_bc = 0x87126cc;
    local_114 = 0x87126b8;
    std::stringbuf::stringbuf((stringbuf *)local_110,0x18,uVar7);
    std::ios::init((EVP_PKEY_CTX *)&local_bc);
    uVar4 = BotMain::getNBehaviours();
    if ((uVar4 & 0xff) != 0) {
      do {
        BotBehaviourManager::getBehaviourName((int)local_2c);
        uVar2 = *(uint *)((ostream *)&local_114 + *(int *)(local_114 + -0xc) + 0xc);
        if (((uVar2 & 0x40) == 0) && ((uVar2 & 8) == 0)) {
          poVar5 = (ostream *)std::ostream::operator<<((ostream *)&local_114,uVar6);
        }
        else {
          poVar5 = (ostream *)std::ostream::operator<<((ostream *)&local_114,uVar6);
        }
        poVar5 = std::operator<<(poVar5," ");
        std::operator<<(poVar5,(string *)local_2c);
        LOCK();
        piVar1 = (int *)(local_2c[0] + -4);
        iVar3 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar3 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
        }
        uVar6 = uVar6 + 1;
        std::ostream::operator<<((ostream *)&local_114,std::endl<char,std::char_traits<char>>);
      } while ((int)uVar6 < (int)(uVar4 & 0xff));
    }
    std::stringbuf::str();
    local_11c[0] = 0x87126a4;
    local_bc = 0x87126cc;
    local_114 = 0x87126b8;
    local_110[0] = 0x8712610;
    std::string::_Rep::_M_dispose((allocator *)(local_c0 + -0xc));
    std::streambuf::~streambuf((streambuf *)local_110);
    std::iostream::~iostream((iostream *)local_11c);
    std::ios::~ios((ios *)&local_bc);
  }
  return param_1;
}

