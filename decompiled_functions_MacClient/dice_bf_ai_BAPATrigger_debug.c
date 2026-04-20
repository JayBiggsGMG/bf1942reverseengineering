/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPATrigger::debug
 * Entry: 006e72c4
 * Naming: semantic
 */


/* dice::bf::ai::BAPATrigger::debug(dice::bf::ai::BotScriptDebugger::DebugLevel, std::string&) */

void __thiscall dice::bf::ai::BAPATrigger::debug(BAPATrigger *this,int param_2,string *param_3)

{
  ostream *poVar1;
  string asStack_d0 [16];
  undefined **local_c0 [2];
  undefined **local_b8;
  undefined **local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  locale alStack_98 [8];
  undefined1 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined **local_7c [31];
  
  if (param_2 != 0) {
    local_7c[0] = &PTR__ios_00966b48;
    std::iostream::iostream((iostream *)local_c0,(streambuf *)&PTR_PTR_0096832c);
    local_b0 = 0;
    local_c0[0] = &PTR__stringstream_00968290;
    local_7c[0] = &PTR__stringstream_009682b8;
    local_b8 = &PTR__stringstream_009682a4;
    local_b4 = &PTR__streambuf_00966b08;
    local_ac = 0;
    local_a8 = 0;
    local_a4 = 0;
    local_a0 = 0;
    local_9c = 0;
    std::locale::locale(alStack_98);
    local_8c = 0;
    local_b4 = &PTR__stringbuf_00966ac8;
    local_90 = 0x18;
    local_88 = 0;
    local_84 = 0;
    local_80 = 0;
    poVar1 = std::operator<<((ostream *)&local_b8,"Pushed button with id \'");
    poVar1 = (ostream *)std::ostream::operator<<(poVar1,*(int *)(this + 0x14));
    std::operator<<(poVar1,"\'");
    std::stringstream::str();
    std::string::assign(param_3,asStack_d0);
    std::string::~string(asStack_d0);
    local_c0[0] = &PTR__stringstream_00968290;
    local_7c[0] = &PTR__stringstream_009682b8;
    local_b8 = &PTR__stringstream_009682a4;
    local_b4 = &PTR__stringbuf_00966ac8;
    std::string::~string((string *)&local_88);
    local_b4 = &PTR__streambuf_00966b08;
    std::locale::~locale(alStack_98);
    *(undefined **)((int)local_c0 + *(int *)(PTR_PTR_0096832c + -0xc)) = PTR_PTR_00968340;
    local_b8 = (undefined **)PTR_PTR_00968338;
    *(undefined **)((ostream *)&local_b8 + *(int *)(PTR_PTR_00968338 + -0xc)) = PTR_PTR_0096833c;
    local_c0[0] = (undefined **)PTR_PTR_00968330;
    *(undefined **)((int)local_c0 + *(int *)(PTR_PTR_00968330 + -0xc)) = PTR_PTR_00968334;
    local_7c[0] = &PTR__ios_00966b48;
    std::ios_base::~ios_base((ios_base *)local_7c);
  }
  return;
}


