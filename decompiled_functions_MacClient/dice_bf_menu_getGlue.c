/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::getGlue
 * Entry: 004cdfe4
 * Naming: semantic
 */


/* dice::bf::menu::getGlue(int, std::string) */

void __thiscall dice::bf::menu::getGlue(menu *this,ulong param_1,string *param_3)

{
  int iVar1;
  uint uVar2;
  ulong uStack0000001c;
  string *psStack00000020;
  
  for (uVar2 = 0; uVar2 < 3; uVar2 = uVar2 + 1) {
    *(undefined4 *)(this + uVar2 * 4) = 0;
  }
  uStack0000001c = param_1;
  psStack00000020 = param_3;
  iVar1 = std::string::find(param_3," and ",param_1);
  if (iVar1 == -1) {
    iVar1 = std::string::find(psStack00000020," or ",uStack0000001c);
    if (iVar1 == -1) {
      *(undefined4 *)(this + 0xc) = 0xffffffff;
    }
    else {
      std::string::assign((string *)this," or ");
      if ((longlong)(-(((ulonglong)(byte)*this << 0x20) >> 0x27) << 0x20) < 0) {
        uVar2 = *(uint *)(this + 4);
      }
      else {
        uVar2 = (byte)*this & 0x7f;
      }
      *(uint *)(this + 0xc) = iVar1 + uVar2;
    }
  }
  else {
    std::string::assign((string *)this," and ");
    if ((longlong)(-(((ulonglong)(byte)*this << 0x20) >> 0x27) << 0x20) < 0) {
      uVar2 = *(uint *)(this + 4);
    }
    else {
      uVar2 = (byte)*this & 0x7f;
    }
    *(uint *)(this + 0xc) = iVar1 + uVar2;
  }
  return;
}


