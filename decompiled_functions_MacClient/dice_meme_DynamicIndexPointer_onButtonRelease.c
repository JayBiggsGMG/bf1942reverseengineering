/*
 * Program: Battlefield 1942
 * Function: dice::meme::DynamicIndexPointer::onButtonRelease
 * Entry: 00521f14
 * Naming: semantic
 */


/* dice::meme::DynamicIndexPointer::onButtonRelease(dice::meme::System&, int, int) */

undefined8 __thiscall
dice::meme::DynamicIndexPointer::onButtonRelease
          (DynamicIndexPointer *this,System *param_1,int param_2,int param_3)

{
  int iVar1;
  
  if ((this[0x10] == (DynamicIndexPointer)0x0) || (param_3 < 1)) {
    iVar1 = 1;
  }
  else {
    iVar1 = *(int *)(this + param_3 * 4 + 0x10);
  }
  System::postMessage(param_1,2,iVar1,
                      (float)((double)CONCAT44(0x43300000,param_2 ^ 0x80000000) - 4503601774854144.0
                             ),0.0,0.0);
  return 1;
}


