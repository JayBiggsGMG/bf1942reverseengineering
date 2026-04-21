/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::sayAll
 * Entry: 0041b348
 * Naming: semantic
 */


/* dice::bf::BfMenu::sayAll(std::string) */

void __thiscall dice::bf::BfMenu::sayAll(BfMenu *this,string *param_2)

{
  BfMenu *pBVar1;
  string *psStack0000001c;
  
  if (*(char *)(*(int *)(menu::menuManager + 0x38) + 0x75) == '\0') {
    psStack0000001c = param_2;
    std::string::assign((string *)(this + 0x334),param_2);
    if ((longlong)(-(((ulonglong)(byte)this[0x334] << 0x20) >> 0x27) << 0x20) < 0) {
      pBVar1 = *(BfMenu **)(this + 0x33c);
    }
    else {
      pBVar1 = this + 0x335;
    }
    (**(code **)(**(int **)(this + 0x340) + 0x44))
              (*(int **)(this + 0x340),*(undefined4 *)(this + 0x114),pBVar1);
    sayAll(this);
  }
  return;
}


