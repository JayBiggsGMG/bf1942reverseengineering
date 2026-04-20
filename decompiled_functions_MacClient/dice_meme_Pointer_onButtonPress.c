/*
 * Program: Battlefield 1942
 * Function: dice::meme::Pointer::onButtonPress
 * Entry: 00522b84
 * Naming: semantic
 */


/* dice::meme::Pointer::onButtonPress(dice::meme::System&, int, int, int) */

undefined8 __thiscall
dice::meme::Pointer::onButtonPress
          (Pointer *this,System *param_1,int param_2,int param_3,int param_4)

{
  System::postMessage(param_1,1,param_3,
                      (float)((double)CONCAT44(0x43300000,param_2 ^ 0x80000000) - 4503601774854144.0
                             ),(float)((double)CONCAT44(0x43300000,param_4 ^ 0x80000000) -
                                      4503601774854144.0),0.0);
  return 1;
}


