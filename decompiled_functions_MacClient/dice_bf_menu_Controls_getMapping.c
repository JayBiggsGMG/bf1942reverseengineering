/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Controls::getMapping
 * Entry: 00485d7c
 * Naming: semantic
 */


/* dice::bf::menu::Controls::getMapping(int, __bool8) */

void dice::bf::menu::Controls::getMapping(string *param_1,int param_2,int param_3,char param_4)

{
  int iVar1;
  uint uVar2;
  int iStack0000001c;
  char cStack00000027;
  string local_50 [4];
  uint local_4c;
  
  for (uVar2 = 0; uVar2 < 3; uVar2 = uVar2 + 1) {
    *(undefined4 *)(local_50 + uVar2 * 4) = 0;
  }
  iStack0000001c = param_2;
  cStack00000027 = param_4;
  if (param_4 == '\0') {
    std::string::assign(local_50,(string *)(param_2 + param_3 * 0xc + 0xd84));
  }
  else {
    std::string::assign(local_50,(string *)(param_2 + param_3 * 0xc + 0x464));
  }
  uVar2 = local_4c;
  if (-1 < (longlong)(-(((ulonglong)(byte)local_50[0] << 0x20) >> 0x27) << 0x20)) {
    uVar2 = (byte)local_50[0] & 0x7f;
  }
  if ((uVar2 < 2) || (iVar1 = std::string::compare(local_50,0,5,"Mouse"), iVar1 != 0)) {
    if (-1 < (longlong)(-(((ulonglong)(byte)local_50[0] << 0x20) >> 0x27) << 0x20)) {
      local_4c = (byte)local_50[0] & 0x7f;
    }
    if ((local_4c < 2) || (iVar1 = std::string::compare(local_50,0,8,"Joystick"), iVar1 != 0)) {
      std::string::string(param_1,"addKeyToTriggerMapping");
      std::string::~string(local_50);
    }
    else {
      std::string::string(param_1,"addButtonToTriggerMapping");
      std::string::~string(local_50);
    }
  }
  else {
    std::string::string(param_1,"addButtonToTriggerMapping");
    std::string::~string(local_50);
  }
  return;
}


