/*
 * Program: Battlefield 1942
 * Function: dice::bf::SessionIdEvent::deSerialize
 * Entry: 004137b4
 * Naming: semantic
 */


/* dice::bf::SessionIdEvent::deSerialize(dice::ref2::io::BitStream*) */

bool __thiscall dice::bf::SessionIdEvent::deSerialize(SessionIdEvent *this,BitStream *param_1)

{
  BitStream BVar1;
  
  ref2::io::BitStream::readBits(param_1,(longlong)(int)this + 0xc,0x200,1);
  BVar1 = param_1[0x20];
  if (BVar1 != (BitStream)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    param_1[0x20] = (BitStream)0x0;
  }
  return BVar1 == (BitStream)0x0;
}


