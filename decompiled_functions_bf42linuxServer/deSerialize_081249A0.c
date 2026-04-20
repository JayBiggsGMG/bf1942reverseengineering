// Original: deSerialize
// Cleaned: deSerialize
// Address: 0x081249A0


/* dice::bf::RemoteCommandEvent::deSerialize(dice::ref2::io::BitStream*) */

bool __thiscall
dice::bf::RemoteCommandEvent::deSerialize(RemoteCommandEvent *this,BitStream *param_1)

{
  BitStream BVar1;
  
  ref2::io::BitStream::readBits(param_1,this + 0xc,0x48);
  ref2::io::BitStream::readBits(param_1,this + 0x14,0x200);
  BVar1 = param_1[0x20];
  if (BVar1 != (BitStream)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    param_1[0x20] = (BitStream)0x0;
  }
  return BVar1 == (BitStream)0x0;
}

