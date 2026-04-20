/*
 * Program: Battlefield 1942
 * Function: dice::bf::RemoteCommandEvent::deSerialize
 * Entry: 00413660
 * Naming: semantic
 */


/* dice::bf::RemoteCommandEvent::deSerialize(dice::ref2::io::BitStream*) */

bool __thiscall
dice::bf::RemoteCommandEvent::deSerialize(RemoteCommandEvent *this,BitStream *param_1)

{
  BitStream BVar1;
  
  ref2::io::BitStream::readBits(param_1,(longlong)(int)this + 0xc,0x48,1);
  ref2::io::BitStream::readBits(param_1,(longlong)(int)this + 0x14,0x200,1);
  BVar1 = param_1[0x20];
  if (BVar1 != (BitStream)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    param_1[0x20] = (BitStream)0x0;
  }
  return BVar1 == (BitStream)0x0;
}


