/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::outputServerMessage
 * Entry: 00426668
 * Naming: semantic
 */


/* dice::bf::BfMenu::outputServerMessage(std::string) */

void __thiscall dice::bf::BfMenu::outputServerMessage(BfMenu *this,string *param_2)

{
  BfMenu *pBVar1;
  string *psStack0000001c;
  
  if (*(char *)(setup + 0x2c2) == '\0') {
    this[0x3d8] = (BfMenu)0x1;
    psStack0000001c = param_2;
    std::string::assign((string *)(this + 0x3e0),param_2);
    if ((longlong)(-(((ulonglong)(byte)this[0x3e0] << 0x20) >> 0x27) << 0x20) < 0) {
      pBVar1 = *(BfMenu **)(this + 1000);
    }
    else {
      pBVar1 = this + 0x3e1;
    }
    (**(code **)(**(int **)(this + 0x3ec) + 0x44))
              (*(int **)(this + 0x3ec),*(undefined4 *)(this + 0x114),pBVar1);
  }
  return;
}


