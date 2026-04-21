/*
 * Program: Battlefield 1942
 * Function: dice::meme::DynamicIndexPointer::onButtonPress
 * Entry: 00521d90
 * Naming: semantic
 */


/* dice::meme::DynamicIndexPointer::onButtonPress(dice::meme::System&, int, int, int) */

undefined8 __thiscall
dice::meme::DynamicIndexPointer::onButtonPress
          (DynamicIndexPointer *this,System *param_1,int param_2,int param_3,int param_4)

{
  if (param_3 == 0) {
    *(undefined4 *)(this + 0x28) = 0;
  }
  else {
    *(int *)(this + 0x28) = param_3 + -1;
  }
  if ((this[0x10] == (DynamicIndexPointer)0x0) || (param_3 == 0)) {
    if (param_3 == 1) {
      *(undefined4 *)(this + 0x14) = 1;
    }
    else {
      *(undefined4 *)(this + 0x14) = 100;
    }
    if (param_3 == 2) {
      *(undefined4 *)(this + 0x18) = 1;
    }
    else {
      *(undefined4 *)(this + 0x18) = 100;
    }
    if (param_3 == 3) {
      *(undefined4 *)(this + 0x1c) = 1;
    }
    else {
      *(undefined4 *)(this + 0x1c) = 100;
    }
    if (param_3 == 4) {
      *(undefined4 *)(this + 0x20) = 1;
    }
    else {
      *(undefined4 *)(this + 0x20) = 100;
    }
    System::postMessage(param_1,1,1,
                        (float)((double)CONCAT44(0x43300000,param_2 ^ 0x80000000) -
                               4503601774854144.0),
                        (float)((double)CONCAT44(0x43300000,param_4 ^ 0x80000000) -
                               4503601774854144.0),0.0);
  }
  else {
    if (*(int *)(this + 0x24) + 1 < *(int *)(this + param_3 * 4 + 0x10)) {
      *(int *)(this + param_3 * 4 + 0x10) = *(int *)(this + 0x24) + 1;
      *(int *)(this + 0x24) = *(int *)(this + 0x24) + 1;
    }
    System::postMessage(param_1,1,*(int *)(this + param_3 * 4 + 0x10),
                        (float)((double)CONCAT44(0x43300000,param_2 ^ 0x80000000) -
                               4503601774854144.0),
                        (float)((double)CONCAT44(0x43300000,param_4 ^ 0x80000000) -
                               4503601774854144.0),0.0);
  }
  return 1;
}


