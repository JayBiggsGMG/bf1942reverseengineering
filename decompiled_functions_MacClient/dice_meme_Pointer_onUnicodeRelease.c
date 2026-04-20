/*
 * Program: Battlefield 1942
 * Function: dice::meme::Pointer::onUnicodeRelease
 * Entry: 00522cd0
 * Naming: semantic
 */


/* dice::meme::Pointer::onUnicodeRelease(dice::meme::System&, int, int) */

undefined8 __thiscall
dice::meme::Pointer::onUnicodeRelease(Pointer *this,System *param_1,int param_2,int param_3)

{
  System::postMessage(param_1,5,param_3,
                      (float)((double)CONCAT44(0x43300000,param_2 ^ 0x80000000) - 4503601774854144.0
                             ),0.0,0.0);
  return 1;
}


