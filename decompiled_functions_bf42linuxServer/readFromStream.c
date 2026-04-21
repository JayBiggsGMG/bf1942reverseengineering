// Original: readFromStream
// Cleaned: readFromStream
// Address: 0x0814F760


/* dice::bf::PlayerAction::readFromStream(dice::ref2::io::BitStream*) */

bool __thiscall dice::bf::PlayerAction::readFromStream(PlayerAction *this,BitStream *param_1)

{
  BitStream BVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar4 = 0;
  do {
    uVar2 = ref2::io::BitStream::readUnsigned(param_1,0xc);
    *(undefined2 *)(this + iVar4 * 2) = uVar2;
    iVar4 = iVar4 + 1;
  } while (iVar4 < 6);
  uVar3 = ref2::io::BitStream::readUnsigned(param_1,0x20);
  *(undefined4 *)(this + 0xc) = uVar3;
  BVar1 = param_1[0x20];
  if (BVar1 != (BitStream)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    param_1[0x20] = (BitStream)0x0;
  }
  return BVar1 == (BitStream)0x0;
}

