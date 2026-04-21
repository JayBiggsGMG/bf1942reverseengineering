/*
 * Program: Battlefield 1942
 * Function: ASL::CreateWindowFromNib
 * Entry: 0002edf8
 * Naming: semantic
 */


/* ASL::CreateWindowFromNib(__CFString const*, OpaqueWindowPtr**) */

undefined8 ASL::CreateWindowFromNib(__CFString *param_1,OpaqueWindowPtr **param_2)

{
  undefined8 uVar1;
  undefined4 *puVar2;
  
  uVar1 = 0xffffffffffffd52e;
  puVar2 = mNibChain;
  while ((puVar2 < mNibChain + DAT_0097f6d4 &&
         (uVar1 = _CreateWindowFromNib(*puVar2,param_1,param_2), (int)uVar1 != 0))) {
    puVar2 = puVar2 + 1;
  }
  return uVar1;
}


