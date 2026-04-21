/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::clearServerMessage
 * Entry: 00426708
 * Naming: semantic
 */


/* dice::bf::BfMenu::clearServerMessage() */

void __thiscall dice::bf::BfMenu::clearServerMessage(BfMenu *this)

{
  uint uVar1;
  ulonglong uVar2;
  
  if (*(char *)(setup + 0x2c2) != '\0') {
    return;
  }
  if (this[0x3d8] == (BfMenu)0x0) {
    if ((longlong)(-(((ulonglong)(byte)this[0x3e0] << 0x20) >> 0x27) << 0x20) < 0) {
      uVar1 = *(uint *)(this + 0x3e4);
    }
    else {
      uVar1 = (byte)this[0x3e0] & 0x7f;
    }
    if (uVar1 == 0) goto LAB_004267dc;
  }
  std::string::assign((string *)(this + 0x3e0),"");
  if ((longlong)(-(((ulonglong)(byte)this[0x3e0] << 0x20) >> 0x27) << 0x20) < 0) {
    uVar2 = (ulonglong)*(uint *)(this + 1000);
  }
  else {
    uVar2 = (longlong)(int)this + 0x3e1;
  }
  (**(code **)(**(int **)(this + 0x3ec) + 0x44))
            (*(int **)(this + 0x3ec),*(undefined4 *)(this + 0x114),uVar2);
LAB_004267dc:
  this[0x3d8] = (BfMenu)0x0;
  return;
}


