/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Filter::preProcessFilters
 * Entry: 004d0d58
 * Naming: semantic
 */


/* dice::bf::menu::Filter::preProcessFilters() */

undefined8 __thiscall dice::bf::menu::Filter::preProcessFilters(Filter *this)

{
  undefined4 uVar1;
  uint uVar2;
  string asStack_7c [12];
  string asStack_70 [12];
  string asStack_64 [12];
  string asStack_58 [88];
  
  if ((longlong)(-(((ulonglong)(byte)this[0x34] << 0x20) >> 0x27) << 0x20) < 0) {
    uVar2 = *(uint *)(this + 0x38);
  }
  else {
    uVar2 = (byte)this[0x34] & 0x7f;
  }
  if (uVar2 == 0) {
    *(undefined4 *)(this + 0x44) = 0xffffffff;
    *(undefined4 *)(this + 0x48) = 0;
  }
  else {
    std::string::string(asStack_7c,(string *)(this + 0x34));
    uVar1 = validateNumericFilter(asStack_7c,(longlong)(int)this + 0x44,4);
    *(undefined4 *)(this + 0x48) = uVar1;
    std::string::~string(asStack_7c);
    if (*(int *)(this + 0x48) == 0) {
      *(undefined4 *)(this + 0x44) = 0xffffffff;
      std::string::string(asStack_70,"ERROR_INVALID_FILTER");
      BfMenu::showErrorDialog(bfMenu,asStack_70);
      std::string::~string(asStack_70);
      return 0;
    }
  }
  if ((longlong)(-(((ulonglong)(byte)this[0x1c] << 0x20) >> 0x27) << 0x20) < 0) {
    uVar2 = *(uint *)(this + 0x20);
  }
  else {
    uVar2 = (byte)this[0x1c] & 0x7f;
  }
  if (uVar2 == 0) {
    *(undefined4 *)(this + 0x2c) = 0xffffffff;
    *(undefined4 *)(this + 0x30) = 0;
  }
  else {
    std::string::string(asStack_64,(string *)(this + 0x1c));
    uVar1 = validateNumericFilter(asStack_64,(longlong)(int)this + 0x2c,3);
    *(undefined4 *)(this + 0x30) = uVar1;
    std::string::~string(asStack_64);
    if (*(int *)(this + 0x30) == 0) {
      *(undefined4 *)(this + 0x2c) = 0xffffffff;
      std::string::string(asStack_58,"ERROR_INVALID_FILTER");
      BfMenu::showErrorDialog(bfMenu,asStack_58);
      std::string::~string(asStack_58);
      return 0;
    }
  }
  return 1;
}


