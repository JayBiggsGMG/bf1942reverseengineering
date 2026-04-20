/*
 * Program: Battlefield 1942
 * Function: dice::bf::ControlSources::getControlSource
 * Entry: 003d11e8
 * Naming: semantic
 */


/* dice::bf::ControlSources::getControlSource(dice::bf::CtrlSrcParam::Type, unsigned int) */

double __thiscall
dice::bf::ControlSources::getControlSource(ControlSources *this,undefined4 param_2,uint param_3)

{
  double dVar1;
  
  switch(param_2) {
  case 0:
    if (*(int *)(this + 0x1c) == 0) {
      dVar1 = 0.0;
    }
    else {
      dVar1 = (double)**(float **)(this + 0x18);
    }
    break;
  case 1:
    if (param_3 < *(uint *)(this + 0x1c)) {
      dVar1 = (double)*(float *)(*(int *)(this + 0x18) + param_3 * 4);
    }
    else {
      dVar1 = 0.0;
    }
    break;
  case 2:
    dVar1 = (double)*(float *)this;
    break;
  case 3:
    dVar1 = (double)*(float *)(this + 4);
    break;
  case 4:
    dVar1 = (double)*(float *)(this + 8);
    break;
  case 5:
    dVar1 = (double)*(float *)(this + 0xc);
    break;
  case 6:
    dVar1 = (double)*(float *)(this + 0x10);
    break;
  case 7:
    dVar1 = (double)*(float *)(this + 0x14);
    break;
  default:
    dVar1 = 0.0;
  }
  return dVar1;
}


