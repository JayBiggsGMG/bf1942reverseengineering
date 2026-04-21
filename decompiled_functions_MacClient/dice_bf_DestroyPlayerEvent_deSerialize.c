/*
 * Program: Battlefield 1942
 * Function: dice::bf::DestroyPlayerEvent::deSerialize
 * Entry: 004123f0
 * Naming: semantic
 */


/* dice::bf::DestroyPlayerEvent::deSerialize(dice::ref2::io::BitStream*) */

bool __thiscall
dice::bf::DestroyPlayerEvent::deSerialize(DestroyPlayerEvent *this,BitStream *param_1)

{
  BitStream BVar1;
  DestroyPlayerEvent DVar2;
  
  DVar2 = (DestroyPlayerEvent)ref2::io::BitStream::readUnsigned(param_1,8);
  this[0xc] = DVar2;
  BVar1 = param_1[0x20];
  if (BVar1 != (BitStream)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    param_1[0x20] = (BitStream)0x0;
  }
  return BVar1 == (BitStream)0x0;
}


