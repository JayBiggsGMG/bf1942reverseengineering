/*
 * Program: Battlefield 1942
 * Function: ASL::SetMenuBarFromNib
 * Entry: 0002ee74
 * Naming: semantic
 */


/* ASL::SetMenuBarFromNib(__CFString const*) */

undefined8 ASL::SetMenuBarFromNib(__CFString *param_1)

{
  undefined8 uVar1;
  undefined4 *puVar2;
  
  uVar1 = 0xffffffffffffd52e;
  puVar2 = mNibChain;
  while ((puVar2 < mNibChain + DAT_0097f6d4 &&
         (uVar1 = _SetMenuBarFromNib(*puVar2,param_1), (int)uVar1 != 0))) {
    puVar2 = puVar2 + 1;
  }
  return uVar1;
}


