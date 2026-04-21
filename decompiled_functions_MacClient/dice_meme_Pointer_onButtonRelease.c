/*
 * Program: Battlefield 1942
 * Function: dice::meme::Pointer::onButtonRelease
 * Entry: 00522bf8
 * Naming: semantic
 */


/* dice::meme::Pointer::onButtonRelease(dice::meme::System&, int, int) */

undefined8 __thiscall
dice::meme::Pointer::onButtonRelease(Pointer *this,System *param_1,int param_2,int param_3)

{
  System::postMessage(param_1,2,param_3,
                      (float)((double)CONCAT44(0x43300000,param_2 ^ 0x80000000) - 4503601774854144.0
                             ),0.0,0.0);
  return 1;
}


