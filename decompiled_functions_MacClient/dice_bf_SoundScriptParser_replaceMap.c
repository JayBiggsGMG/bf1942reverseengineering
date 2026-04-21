/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundScriptParser::replaceMap
 * Entry: 003d4fa0
 * Naming: semantic
 */


/* dice::bf::SoundScriptParser::replaceMap(std::string&) */

bool dice::bf::SoundScriptParser::replaceMap(string *param_1)

{
  int iVar1;
  uint local_90;
  uint local_8c;
  string asStack_88 [12];
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  string asStack_64 [12];
  string asStack_58 [12];
  string asStack_4c [12];
  string asStack_40 [12];
  string asStack_34 [52];
  
  iVar1 = std::string::find(param_1,"#map",0);
  if (iVar1 != -1) {
    std::string::substr((ulong)asStack_88,(ulong)param_1);
    local_7c = 0;
    local_78 = 0;
    local_74 = 0;
    local_70 = 0;
    local_6c = 0;
    local_68 = 0;
    __ZN4dice2bf10ScriptUtil11extractWordERKSsRSsS5_(asStack_88,&local_7c,&local_70);
    std::string::find((string *)&local_7c,"<",0);
    std::string::find((string *)&local_7c,">",0);
    std::string::find((string *)&local_7c,"::",0);
    std::string::substr((ulong)asStack_64,(ulong)&local_7c);
    __ZNKSt14__tree_deleterISt4pairIKSsSt3mapISsSsSt4lessISsESaIS0_IS2_SsEEEENSt18__map_do_transformISsS8_S5_SaIS9_ELu7__bool80EE13value_compareESaIS9_EE4findISsEENSP_18__generic_iteratorILu7__bool80EEERKT_
              (&local_90,&m_preprocessorMap,asStack_64);
    std::string::substr((ulong)asStack_58,(ulong)&local_7c);
    __ZNKSt14__tree_deleterISt4pairIKSsSsENSt18__map_do_transformISsSsSt4lessISsESaIS3_ELu7__bool80EE13value_compareESaIS3_EE4findISsEENSL_18__generic_iteratorILu7__bool80EEERKT_
              (&local_8c,(ulonglong)local_90 + 0x18,asStack_58);
    std::string::substr((ulong)asStack_4c,(ulong)param_1);
    std::operator+(asStack_40,asStack_4c,(ulonglong)local_8c + 0x18);
    std::operator+(asStack_34,asStack_40,&local_70);
    std::string::assign(param_1,asStack_34);
    std::string::~string(asStack_34);
    std::string::~string(asStack_40);
    std::string::~string(asStack_4c);
    replaceMap(param_1);
    std::string::~string(asStack_58);
    std::string::~string(asStack_64);
    std::string::~string((string *)&local_70);
    std::string::~string((string *)&local_7c);
    std::string::~string(asStack_88);
  }
  return iVar1 != -1;
}


