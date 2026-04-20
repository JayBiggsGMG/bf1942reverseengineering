/*
 * Program: Battlefield 1942
 * Function: dice::bf::TriggerObjectSpawnerEvent::deSerialize
 * Entry: 00414960
 * Naming: semantic
 */


/* dice::bf::TriggerObjectSpawnerEvent::deSerialize(dice::ref2::io::BitStream*) */

bool __thiscall
dice::bf::TriggerObjectSpawnerEvent::deSerialize(TriggerObjectSpawnerEvent *this,BitStream *param_1)

{
  BitStream BVar1;
  undefined4 uVar2;
  
  uVar2 = ref2::io::BitStream::readUnsigned(param_1,8);
  *(undefined4 *)(this + 0xc) = uVar2;
  BVar1 = param_1[0x20];
  if (BVar1 != (BitStream)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    param_1[0x20] = (BitStream)0x0;
  }
  return BVar1 == (BitStream)0x0;
}


