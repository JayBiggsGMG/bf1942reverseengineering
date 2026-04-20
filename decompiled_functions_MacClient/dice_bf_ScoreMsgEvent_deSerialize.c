/*
 * Program: Battlefield 1942
 * Function: dice::bf::ScoreMsgEvent::deSerialize
 * Entry: 00411fe0
 * Naming: semantic
 */


/* dice::bf::ScoreMsgEvent::deSerialize(dice::ref2::io::BitStream*) */

bool __thiscall dice::bf::ScoreMsgEvent::deSerialize(ScoreMsgEvent *this,BitStream *param_1)

{
  BitStream BVar1;
  undefined4 uVar2;
  ScoreMsgEvent SVar3;
  
  uVar2 = ref2::io::BitStream::readUnsigned(param_1,0,10);
  *(undefined4 *)(this + 0xc) = uVar2;
  SVar3 = (ScoreMsgEvent)ref2::io::BitStream::readUnsigned(param_1,8);
  this[0x10] = SVar3;
  if ((*(int *)(this + 0xc) == 3) || (*(int *)(this + 0xc) == 6)) {
    SVar3 = (ScoreMsgEvent)ref2::io::BitStream::readUnsigned(param_1,8);
    this[0x11] = SVar3;
    uVar2 = ref2::io::BitStream::readUnsigned(param_1,0x20);
    *(undefined4 *)(this + 0x12) = uVar2;
    uVar2 = ref2::io::BitStream::readUnsigned(param_1,8);
    *(undefined4 *)(this + 0x16) = uVar2;
  }
  BVar1 = param_1[0x20];
  if (BVar1 != (BitStream)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    param_1[0x20] = (BitStream)0x0;
  }
  return BVar1 == (BitStream)0x0;
}


