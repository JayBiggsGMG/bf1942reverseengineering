// Original: getObjectInfo
// Cleaned: getObjectInfo
// Address: 0x0845A910


/* dice::ref2::tool::ObjectTemplateAdm::getObjectInfo(dice::ref2::world::IObject const*) */

IObject * dice::ref2::tool::ObjectTemplateAdm::getObjectInfo(IObject *param_1)

{
  int iVar1;
  int *piVar2;
  ostream *poVar3;
  string *psVar4;
  int *in_stack_0000000c;
  char *pcVar5;
  undefined4 uVar6;
  int local_11c [4];
  undefined4 local_10c [2];
  undefined4 local_104;
  undefined4 local_100 [20];
  int local_b0;
  undefined4 local_ac;
  ios_base local_a8 [152];
  
  std::ios_base::ios_base(local_a8);
  local_ac = 0x8712490;
  uVar6 = 0;
  std::iostream::iostream((iostream *)local_10c,(streambuf *)(std::stringstream::VTT + 4));
  local_10c[0] = 0x87126a4;
  local_ac = 0x87126cc;
  local_104 = 0x87126b8;
  std::stringbuf::stringbuf((stringbuf *)local_100,0x18,uVar6);
  std::ios::init((EVP_PKEY_CTX *)&local_ac);
  if (in_stack_0000000c == (int *)0x0) {
    std::operator<<((ostream *)&local_104,"No object");
  }
  else {
    piVar2 = (int *)(**(code **)(*in_stack_0000000c + 0x30))();
    if (*(int *)(*piVar2 + -0xc) == 0) {
      poVar3 = (ostream *)&local_104;
      pcVar5 = "\"Untitled\"";
    }
    else {
      pcVar5 = "\"";
      psVar4 = (string *)(**(code **)(*in_stack_0000000c + 0x30))();
      poVar3 = std::operator<<((ostream *)&local_104,"\"");
      poVar3 = std::operator<<(poVar3,psVar4);
    }
    std::operator<<(poVar3,pcVar5);
    getObjectTemplateInfo((IObjectTemplate *)local_11c);
    poVar3 = std::operator<<((ostream *)&local_104," with ID ");
    poVar3 = (ostream *)std::ostream::operator<<(poVar3,in_stack_0000000c[0x12]);
    poVar3 = std::operator<<(poVar3," of template ");
    std::operator<<(poVar3,(string *)local_11c);
    LOCK();
    piVar2 = (int *)(local_11c[0] + -4);
    iVar1 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_11c[0] + -0xc));
    }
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
  return param_1;
}

