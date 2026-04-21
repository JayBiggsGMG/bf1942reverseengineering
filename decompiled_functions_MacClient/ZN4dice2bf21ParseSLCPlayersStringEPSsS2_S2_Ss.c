/*
 * Program: Battlefield 1942
 * Function: __ZN4dice2bf21ParseSLCPlayersStringEPSsS2_S2_Ss
 * Entry: 004b6de4
 * Naming: semantic
 */


void __ZN4dice2bf21ParseSLCPlayersStringEPSsS2_S2_Ss
               (string *param_1,string *param_2,string *param_3,string *param_4)

{
  int iVar1;
  string asStack_50 [12];
  string asStack_44 [12];
  string asStack_38 [12];
  string asStack_2c [44];
  
  iVar1 = std::string::find(param_4,'/',0);
  if (param_1 != (string *)0x0) {
    std::string::assign(param_1,"0");
  }
  if (param_2 != (string *)0x0) {
    std::string::assign(param_2,"0");
  }
  if (param_3 != (string *)0x0) {
    std::string::assign(param_3,"0");
  }
  if (iVar1 != -1) {
    if (param_1 != (string *)0x0) {
      std::string::substr((ulong)asStack_50,(ulong)param_4);
      std::string::assign(param_1,asStack_50);
      std::string::~string(asStack_50);
    }
    iVar1 = std::string::find(param_4,'/',iVar1 + 1);
    if (iVar1 == -1) {
      if (param_2 != (string *)0x0) {
        std::string::substr((ulong)asStack_2c,(ulong)param_4);
        std::string::assign(param_2,asStack_2c);
        std::string::~string(asStack_2c);
      }
    }
    else {
      if (param_2 != (string *)0x0) {
        std::string::substr((ulong)asStack_44,(ulong)param_4);
        std::string::assign(param_2,asStack_44);
        std::string::~string(asStack_44);
      }
      if (param_3 != (string *)0x0) {
        std::string::substr((ulong)asStack_38,(ulong)param_4);
        std::string::assign(param_3,asStack_38);
        std::string::~string(asStack_38);
      }
    }
  }
  return;
}


