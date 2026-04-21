// Original: getTemplateType
// Cleaned: getTemplateType
// Address: 0x0845ACD0


/* dice::ref2::tool::ObjectTemplateAdm::getTemplateType(dice::ref2::world::IObjectTemplate const*)
    */

IObjectTemplate * dice::ref2::tool::ObjectTemplateAdm::getTemplateType(IObjectTemplate *param_1)

{
  int iVar1;
  string *psVar2;
  int *in_stack_0000000c;
  undefined4 uVar3;
  undefined4 local_10c [2];
  undefined4 local_104;
  undefined4 local_100 [20];
  int local_b0;
  undefined4 local_ac;
  ios_base local_a8 [152];
  
  std::ios_base::ios_base(local_a8);
  local_ac = 0x8712490;
  uVar3 = 0;
  std::iostream::iostream((iostream *)local_10c,(streambuf *)(std::stringstream::VTT + 4));
  local_10c[0] = 0x87126a4;
  local_ac = 0x87126cc;
  local_104 = 0x87126b8;
  std::stringbuf::stringbuf((stringbuf *)local_100,0x18,uVar3);
  std::ios::init((EVP_PKEY_CTX *)&local_ac);
  if (in_stack_0000000c == (int *)0x0) {
    std::operator<<((ostream *)&local_104,"No object template");
  }
  else {
    iVar1 = *world::objectTemplateManager;
    uVar3 = (**(code **)(*in_stack_0000000c + 0xc))();
    psVar2 = (string *)(**(code **)(iVar1 + 0x14))(world::objectTemplateManager,uVar3);
    std::operator<<((ostream *)&local_104,psVar2);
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

