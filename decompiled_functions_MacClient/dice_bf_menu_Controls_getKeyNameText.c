/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Controls::getKeyNameText
 * Entry: 00482acc
 * Naming: semantic
 */


/* dice::bf::menu::Controls::getKeyNameText(unsigned int, std::wstring) */

void dice::bf::menu::Controls::getKeyNameText
               (wstring *param_1,undefined8 param_2,uint param_3,wstring *param_4)

{
  longlong lVar1;
  int iVar2;
  char *pcVar3;
  wstring *pwStack00000018;
  uint uStack00000020;
  wstring *pwStack00000024;
  string local_a0;
  undefined1 auStack_9f [7];
  undefined1 *local_98;
  string asStack_94 [12];
  wchar_t awStack_88 [68];
  
  pwStack00000018 = param_1;
  uStack00000020 = param_3;
  pwStack00000024 = param_4;
  lVar1 = (**(code **)(*ref2::io::inputDeviceManager + 0x10))(ref2::io::inputDeviceManager,2);
  if (lVar1 != 0) {
    iVar2 = ref2::io::KeyboardDevice::scan2ascii
                      ((KeyboardDevice *)lVar1,uStack00000020,(ushort *)awStack_88);
    if (iVar2 == 1) {
      std::string::string(&local_a0,(char *)awStack_88);
      pcVar3 = (char *)std::string::at(&local_a0,0);
      std::string::operator=(&local_a0,*pcVar3);
      if (-1 < (longlong)(-(((ulonglong)(byte)local_a0 << 0x20) >> 0x27) << 0x20)) {
        local_98 = auStack_9f;
      }
      pcVar3 = (char *)_strupr(local_98);
      std::string::string(asStack_94,pcVar3);
      BfMenu::stringToWideString((string *)pwStack00000018);
      std::string::~string(asStack_94);
      std::string::~string(&local_a0);
      return;
    }
    if (iVar2 == 2) {
      std::wstring::wstring(pwStack00000018,awStack_88);
      return;
    }
  }
  std::wstring::wstring(pwStack00000018,pwStack00000024);
  return;
}


