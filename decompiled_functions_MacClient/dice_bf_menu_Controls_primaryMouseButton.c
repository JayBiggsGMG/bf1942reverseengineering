/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Controls::primaryMouseButton
 * Entry: 0048b174
 * Naming: semantic
 */


/* dice::bf::menu::Controls::primaryMouseButton() */

undefined8 __thiscall dice::bf::menu::Controls::primaryMouseButton(Controls *this)

{
  string asStack_40 [12];
  wstring awStack_34 [12];
  string asStack_28 [40];
  
  std::string::string(asStack_40,"IDButton_0");
  getKeyString(awStack_34,this,asStack_40,0);
  std::string::string(asStack_28,"Mouse_IDButton_0");
  setKey(this,awStack_34,asStack_28,0);
  std::string::~string(asStack_28);
  std::wstring::~wstring(awStack_34);
  std::string::~string(asStack_40);
  this[0x18] = (Controls)0x0;
  checkKeyCollision(this);
  return 1;
}


