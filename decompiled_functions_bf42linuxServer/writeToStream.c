// Original: writeToStream
// Cleaned: writeToStream
// Address: 0x0814F7C0


/* dice::bf::PlayerAction::writeToStream(dice::ref2::io::BitStream*) */

bool __thiscall dice::bf::PlayerAction::writeToStream(PlayerAction *this,BitStream *param_1)

{
  int iVar1;
  BitStream BVar2;
  int iVar3;
  
  iVar3 = 0;
  do {
    iVar1 = iVar3 * 2;
    iVar3 = iVar3 + 1;
    ref2::io::BitStream::writeUnsigned(param_1,(uint)*(ushort *)(this + iVar1),0xc);
  } while (iVar3 < 6);
  ref2::io::BitStream::writeUnsigned(param_1,*(uint *)(this + 0xc),0x20);
  BVar2 = param_1[0x20];
  if (BVar2 != (BitStream)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    param_1[0x20] = (BitStream)0x0;
  }
  return BVar2 == (BitStream)0x0;
}

