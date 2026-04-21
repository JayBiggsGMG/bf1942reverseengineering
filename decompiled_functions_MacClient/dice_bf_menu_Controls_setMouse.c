/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Controls::setMouse
 * Entry: 0048b790
 * Naming: semantic
 */


/* dice::bf::menu::Controls::setMouse(__bool8, float) */

void __thiscall dice::bf::menu::Controls::setMouse(double param_1,Controls *this,Controls param_3)

{
  double dVar1;
  
  if (this[0x78] != param_3) {
    inputDevice_setInvertAxis(1,1,param_3);
    this[0x78] = param_3;
  }
  if ((double)*(float *)(this + 0x7c) != param_1) {
    dVar1 = (double)(float)(param_1 * 5.0 + 0.10000000149011612);
    inputDevice_setAxisScale(dVar1,1,0);
    inputDevice_setAxisScale(dVar1,1,1);
    *(float *)(this + 0x7c) = (float)param_1;
  }
  return;
}


