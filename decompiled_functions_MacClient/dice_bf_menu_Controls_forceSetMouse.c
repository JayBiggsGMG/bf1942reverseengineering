/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Controls::forceSetMouse
 * Entry: 0048b888
 * Naming: semantic
 */


/* dice::bf::menu::Controls::forceSetMouse(__bool8, float) */

void __thiscall
dice::bf::menu::Controls::forceSetMouse(double param_1,Controls *this,undefined1 param_3)

{
  undefined1 uStack0000001f;
  float fStack00000020;
  
  fStack00000020 = (float)param_1;
  *(float *)(this + 0x7c) = -1.0;
  uStack0000001f = param_3;
  setMouse((Controls *)(double)fStack00000020,this,param_3);
  return;
}


