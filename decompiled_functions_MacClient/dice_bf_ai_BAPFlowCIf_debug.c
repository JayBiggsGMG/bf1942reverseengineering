/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPFlowCIf::debug
 * Entry: 006f1d3c
 * Naming: semantic
 */


/* dice::bf::ai::BAPFlowCIf::debug(dice::bf::ai::BotScriptDebugger::DebugLevel, std::string&) */

void __thiscall dice::bf::ai::BAPFlowCIf::debug(BAPFlowCIf *this,undefined8 param_2,string *param_3)

{
  int iVar1;
  string asStack_40 [12];
  string asStack_34 [12];
  string asStack_28 [40];
  
  if (*(int *)(this + 0x20) == 0) {
    std::string::assign(param_3,"If, now about to test condition...");
  }
  else {
    iVar1 = 0x6ec0a8;
    if (*(int *)(this + 0x20) == *(int *)(this + 0x18)) {
      iVar1 = 0x6ec0a0;
    }
    std::string::string(asStack_40,(char *)(iVar1 + 0xf0000));
    std::operator+((char *)asStack_34,(string *)"If, currently executing ");
    std::operator+(asStack_28,(char *)asStack_34);
    std::string::assign(param_3,asStack_28);
    std::string::~string(asStack_28);
    std::string::~string(asStack_34);
    std::string::~string(asStack_40);
  }
  return;
}


