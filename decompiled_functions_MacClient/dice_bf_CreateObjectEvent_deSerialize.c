/*
 * Program: Battlefield 1942
 * Function: dice::bf::CreateObjectEvent::deSerialize
 * Entry: 00412de4
 * Naming: semantic
 */


/* dice::bf::CreateObjectEvent::deSerialize(dice::ref2::io::BitStream*) */

bool __thiscall dice::bf::CreateObjectEvent::deSerialize(CreateObjectEvent *this,BitStream *param_1)

{
  BitStream BVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  CreateObjectEvent CVar4;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  uVar2 = ref2::io::BitStream::readUnsigned(param_1,0x20);
  *(undefined4 *)(this + 0xc) = uVar2;
  uVar3 = ref2::io::BitStream::readUnsigned(param_1,0x10);
  *(undefined2 *)(this + 0x10) = uVar3;
  CVar4 = (CreateObjectEvent)ref2::io::BitStream::readBool(param_1);
  this[0x12] = CVar4;
  if (CVar4 == (CreateObjectEvent)0x0) {
    *(float *)(this + 0x13) = 0.0;
    *(float *)(this + 0x17) = 0.0;
    *(float *)(this + 0x1b) = 0.0;
  }
  else {
    ref2::io::BitStream::readFullVector();
    *(undefined4 *)(this + 0x13) = local_30;
    *(undefined4 *)(this + 0x17) = local_2c;
    *(undefined4 *)(this + 0x1b) = local_28;
    ref2::io::BitStream::readFullVector();
    *(undefined4 *)(this + 0x1f) = local_24;
    *(undefined4 *)(this + 0x23) = local_20;
    *(undefined4 *)(this + 0x27) = local_1c;
  }
  BVar1 = param_1[0x20];
  if (BVar1 != (BitStream)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    param_1[0x20] = (BitStream)0x0;
  }
  return BVar1 == (BitStream)0x0;
}


