/*
 * Program: Battlefield 1942
 * Function: dice::bf::WelcomeMsgEvent::WelcomeMsgEvent
 * Entry: 00415c0c
 * Naming: semantic
 */


/* dice::bf::WelcomeMsgEvent::WelcomeMsgEvent(int, std::string) */

void __thiscall
dice::bf::WelcomeMsgEvent::WelcomeMsgEvent(WelcomeMsgEvent *this,undefined4 param_1,byte *param_3)

{
  int unaff_1000008b;
  uint uVar1;
  uint uVar2;
  
  *(undefined **)this = &DAT_0092abdc;
  *(undefined4 *)(this + 8) = 0;
  *(undefined ***)this = &PTR_getType_0092a5f4;
  *(undefined4 *)(this + 0xc) = param_1;
  if (((ulonglong)*param_3 << 0x20) >> 0x27 == 0) {
    uVar2 = *param_3 & 0x7f;
  }
  else {
    uVar2 = *(uint *)(param_3 + 4);
  }
  uVar1 = 0x3f;
  if ((int)uVar2 < 0x40) {
    uVar1 = uVar2;
  }
  *(uint *)(this + 0x50) = uVar1;
  if (((ulonglong)*param_3 << 0x20) >> 0x27 == 0) {
    param_3 = param_3 + 1;
  }
  else {
    param_3 = *(byte **)(unaff_1000008b + 8);
  }
  _strncpy((char *)(this + 0x10),(char *)param_3,*(size_t *)(this + 0x50));
  this[*(int *)(this + 0x50) + 0x10] = (WelcomeMsgEvent)0x0;
  *(int *)(this + 0x50) = *(int *)(this + 0x50) + 1;
  return;
}


