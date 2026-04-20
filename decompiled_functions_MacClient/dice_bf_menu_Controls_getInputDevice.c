/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Controls::getInputDevice
 * Entry: 00485b60
 * Naming: semantic
 */


/* dice::bf::menu::Controls::getInputDevice(int, __bool8) */

void dice::bf::menu::Controls::getInputDevice(string *param_1,int param_2,int param_3,char param_4)

{
  int iVar1;
  uint uVar2;
  int iStack0000001c;
  int iStack00000020;
  char cStack00000027;
  string local_54 [4];
  uint local_50;
  
  for (uVar2 = 0; uVar2 < 3; uVar2 = uVar2 + 1) {
    *(undefined4 *)(local_54 + uVar2 * 4) = 0;
  }
  iStack0000001c = param_2;
  iStack00000020 = param_3;
  cStack00000027 = param_4;
  if (param_4 == '\0') {
    std::string::assign(local_54,(string *)(param_2 + param_3 * 0xc + 0xd84));
  }
  else {
    std::string::assign(local_54,(string *)(param_2 + param_3 * 0xc + 0x464));
  }
  uVar2 = local_50;
  if (-1 < (longlong)(-(((ulonglong)(byte)local_54[0] << 0x20) >> 0x27) << 0x20)) {
    uVar2 = (byte)local_54[0] & 0x7f;
  }
  if ((uVar2 < 2) || (iVar1 = std::string::compare(local_54,0,6,"MWheel"), iVar1 != 0)) {
    uVar2 = local_50;
    if (-1 < (longlong)(-(((ulonglong)(byte)local_54[0] << 0x20) >> 0x27) << 0x20)) {
      uVar2 = (byte)local_54[0] & 0x7f;
    }
    if ((uVar2 < 2) || (iVar1 = std::string::compare(local_54,0,5,"Mouse"), iVar1 != 0)) {
      if (-1 < (longlong)(-(((ulonglong)(byte)local_54[0] << 0x20) >> 0x27) << 0x20)) {
        local_50 = (byte)local_54[0] & 0x7f;
      }
      if ((local_50 < 2) || (iVar1 = std::string::compare(local_54,0,8,"Joystick"), iVar1 != 0)) {
        std::string::string(param_1,"IDFKeyboard");
        std::string::~string(local_54);
      }
      else {
        std::string::string(param_1,"IDFGameController_0");
        std::string::~string(local_54);
      }
    }
    else {
      std::string::string(param_1,"IDFMouse");
      std::string::~string(local_54);
    }
  }
  else {
    std::string::string(param_1,"MWheel");
    std::string::~string(local_54);
  }
  return;
}


