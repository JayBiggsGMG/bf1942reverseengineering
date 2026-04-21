/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::CommonControls::saveSharedCommonControls
 * Entry: 0047602c
 * Naming: semantic
 */


/* dice::bf::menu::CommonControls::saveSharedCommonControls(dice::ref2::io::File) */

void __thiscall
dice::bf::menu::CommonControls::saveSharedCommonControls(CommonControls *this,File *param_2)

{
  undefined4 *local_40;
  string asStack_3c [12];
  string asStack_30 [48];
  
  if (*(int *)param_2 != 0) {
    (**(code **)*local_40)();
  }
  Controls::saveControls(*(Controls **)(this + 8),&local_40,0x19,&DAT_00a6c840,0);
  ref2::io::File::~File((File *)&local_40);
  ref2::formatString((char *)asStack_3c,
                     "ControlMap.addKeysToAxisMapping c_PICameraX IDFKeyboard IDKey_Numpad6 IDKey_Numpad4\n"
                    );
  ref2::io::File::write(param_2,asStack_3c);
  std::string::~string(asStack_3c);
  ref2::formatString((char *)asStack_30,
                     "ControlMap.addKeysToAxisMapping c_PICameraY IDFKeyboard IDKey_Numpad8 IDKey_Numpad2\n"
                    );
  ref2::io::File::write(param_2,asStack_30);
  std::string::~string(asStack_30);
  return;
}


