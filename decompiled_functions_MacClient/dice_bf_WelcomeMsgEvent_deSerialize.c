/*
 * Program: Battlefield 1942
 * Function: dice::bf::WelcomeMsgEvent::deSerialize
 * Entry: 00415cd4
 * Naming: semantic
 */


/* dice::bf::WelcomeMsgEvent::deSerialize(dice::ref2::io::BitStream*) */

bool __thiscall dice::bf::WelcomeMsgEvent::deSerialize(WelcomeMsgEvent *this,BitStream *param_1)

{
  BitStream BVar1;
  ulonglong uVar2;
  undefined4 uVar3;
  
  uVar2 = ref2::io::BitStream::readUnsigned(param_1,8);
  *(int *)(this + 0x50) = (int)uVar2;
  ref2::io::BitStream::readBits(param_1,(longlong)(int)this + 0x10,(uVar2 & 0x1fffffff) << 3,1);
  uVar3 = ref2::io::BitStream::readSigned(param_1,8);
  *(undefined4 *)(this + 0xc) = uVar3;
  BVar1 = param_1[0x20];
  if (BVar1 != (BitStream)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    param_1[0x20] = (BitStream)0x0;
  }
  return BVar1 == (BitStream)0x0;
}


