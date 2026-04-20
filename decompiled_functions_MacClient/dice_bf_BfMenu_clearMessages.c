/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::clearMessages
 * Entry: 00424b54
 * Naming: semantic
 */


/* dice::bf::BfMenu::clearMessages() */

void __thiscall dice::bf::BfMenu::clearMessages(BfMenu *this)

{
  ulonglong uVar1;
  
  meme::BfListBoxData::clearAll(*(BfListBoxData **)(this + 0x38c));
  resetMessageData(this);
  std::string::assign((string *)(this + 0x334),"");
  if ((longlong)(-(((ulonglong)(byte)this[0x334] << 0x20) >> 0x27) << 0x20) < 0) {
    uVar1 = (ulonglong)*(uint *)(this + 0x33c);
  }
  else {
    uVar1 = (longlong)(int)this + 0x335;
  }
  (**(code **)(**(int **)(this + 0x340) + 0x44))
            (*(int **)(this + 0x340),*(undefined4 *)(this + 0x114),uVar1);
  clearServerMessage(this);
  *(undefined4 *)(this + 0x354) = 0;
  *(undefined4 *)(this + 0x358) = 0;
  *(undefined4 *)(this + 0x35c) = 0;
  return;
}


