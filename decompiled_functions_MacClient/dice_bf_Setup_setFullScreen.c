/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::setFullScreen
 * Entry: 005dd81c
 * Naming: semantic
 */


/* dice::bf::Setup::setFullScreen(__bool8) */

void __thiscall dice::bf::Setup::setFullScreen(Setup *this,undefined1 param_2)

{
  if (_g_forceWindowMode == '\0') {
    if (_useNullDeviceRenderer == '\0') {
      RenderSetup::setFullScreen(*(RenderSetup **)(this + 0x21c),param_2);
    }
    else {
      RenderSetup::setFullScreen(*(RenderSetup **)(this + 0x21c),0);
    }
  }
  return;
}


