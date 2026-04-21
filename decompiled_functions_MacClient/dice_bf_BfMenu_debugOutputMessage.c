/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::debugOutputMessage
 * Entry: 004240b8
 * Naming: semantic
 */


/* dice::bf::BfMenu::debugOutputMessage(std::string, int) */

void __thiscall dice::bf::BfMenu::debugOutputMessage(BfMenu *param_1,undefined8 param_2,int param_3)

{
  string asStack_40 [12];
  string asStack_34 [12];
  string asStack_28 [12];
  string asStack_1c [28];
  
  if (param_3 == 1) {
    stringToWideString(asStack_40);
    outputChatMessage(_param_1,asStack_40,0,0);
    std::wstring::~wstring((wstring *)asStack_40);
  }
  if (param_3 == 2) {
    stringToWideString(asStack_34);
    outputGameInfoMessage(_param_1,asStack_34,0);
    std::wstring::~wstring((wstring *)asStack_34);
  }
  if (param_3 == 3) {
    stringToWideString(asStack_28);
    outputRadioMessage(_param_1,asStack_28,0,0);
    std::wstring::~wstring((wstring *)asStack_28);
  }
  if (param_3 == 4) {
    stringToWideString(asStack_1c);
    outputKillMessage(_param_1,asStack_1c,0,0);
    std::wstring::~wstring((wstring *)asStack_1c);
  }
  return;
}


