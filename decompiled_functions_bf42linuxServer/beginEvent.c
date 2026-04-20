// Original: beginEvent
// Cleaned: beginEvent
// Address: 0x0805EE80


/* dice::bf::EventLogger::beginEvent(std::string const&, dice::ref2::world::IPlayer const*) */

void __thiscall
dice::bf::EventLogger::beginEvent(EventLogger *this,string *param_1,IPlayer *param_2)

{
  int iVar1;
  ostream *poVar2;
  int iVar3;
  int *piVar4;
  int extraout_ECX;
  longdouble lVar5;
  char *pcVar6;
  double dVar7;
  char *pcVar8;
  string *psVar9;
  code *pcVar10;
  undefined4 uVar11;
  int iVar12;
  int local_15c [4];
  int local_14c;
  int local_148;
  int local_144;
  int local_13c [4];
  int local_12c [4];
  allocator local_11c [16];
  undefined4 local_10c [2];
  undefined4 local_104;
  undefined4 local_100 [20];
  int local_b0;
  undefined4 local_ac;
  ios_base local_a8 [152];
  
  if (*(int *)this != 0) {
    lVar5 = (longdouble)ref2::io::System::getExactTime();
    dVar7 = (double)lVar5;
    std::ios_base::ios_base(local_a8);
    local_ac = 0x8712490;
    uVar11 = 0;
    std::iostream::iostream((iostream *)local_10c,(streambuf *)(std::stringstream::VTT + 4));
    local_10c[0] = 0x87126a4;
    local_ac = 0x87126cc;
    local_104 = 0x87126b8;
    std::stringbuf::stringbuf((stringbuf *)local_100,0x18,uVar11);
    std::ios::init((EVP_PKEY_CTX *)&local_ac);
    pcVar10 = std::endl<char,std::char_traits<char>>;
    pcVar8 = "\">";
    pcVar6 = "\" timestamp=\"";
    poVar2 = std::operator<<((ostream *)&local_104,"<bf:event name=\"");
    poVar2 = std::operator<<(poVar2,param_1);
    poVar2 = std::operator<<(poVar2,pcVar6);
    poVar2 = (ostream *)std::ostream::operator<<(poVar2,dVar7);
    poVar2 = std::operator<<(poVar2,pcVar8);
    std::ostream::operator<<(poVar2,pcVar10);
    std::stringbuf::str();
    writeCompressed(this,(string *)local_15c);
    if (param_2 != (IPlayer *)0x0) {
      pcVar6 = "player_id";
      psVar9 = (string *)local_13c;
      iVar12 = extraout_ECX;
      std::string::string((string *)&local_14c,"player_id",(allocator *)local_13c);
      iVar3 = (**(code **)(*(int *)param_2 + 0x48))(param_2,pcVar6,psVar9,iVar12);
      psVar9 = (string *)&local_14c;
      addEventParam(this,psVar9,iVar3);
      LOCK();
      piVar4 = (int *)(local_14c + -4);
      iVar1 = *piVar4;
      *piVar4 = *piVar4 + -1;
      UNLOCK();
      if (iVar1 < 1) {
        psVar9 = (string *)local_12c;
        iVar3 = local_14c;
        iVar12 = local_14c;
        std::string::_Rep::_M_destroy((allocator *)(local_14c + -0xc));
      }
      piVar4 = (int *)(**(code **)(*(int *)param_2 + 0x3c))(param_2,psVar9,iVar3,iVar12);
      if (piVar4 == (int *)0x0) {
        std::string::string((string *)&local_14c,"(unknown)",(allocator *)local_13c);
        std::string::string((string *)local_12c,"player_location",local_11c);
        addEventParam(this,(string *)local_12c,(string *)&local_14c);
        LOCK();
        piVar4 = (int *)(local_12c[0] + -4);
        iVar1 = *piVar4;
        *piVar4 = *piVar4 + -1;
        UNLOCK();
        if (iVar1 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_12c[0] + -0xc));
        }
        LOCK();
        piVar4 = (int *)(local_14c + -4);
        iVar1 = *piVar4;
        *piVar4 = *piVar4 + -1;
        UNLOCK();
        if (iVar1 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_14c + -0xc));
        }
      }
      else {
        piVar4 = (int *)(**(code **)(*piVar4 + 0x38))(piVar4);
        local_148 = piVar4[1];
        local_14c = *piVar4;
        local_144 = piVar4[2];
        std::string::string((string *)local_13c,"player_location",(allocator *)local_12c);
        addEventParam(this,(string *)local_13c,(Vec3 *)&local_14c);
        LOCK();
        piVar4 = (int *)(local_13c[0] + -4);
        iVar1 = *piVar4;
        *piVar4 = *piVar4 + -1;
        UNLOCK();
        if (iVar1 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
        }
      }
    }
    LOCK();
    piVar4 = (int *)(local_15c[0] + -4);
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 < 1) {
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

