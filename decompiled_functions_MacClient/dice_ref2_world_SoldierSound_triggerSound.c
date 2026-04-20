/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SoldierSound::triggerSound
 * Entry: 000611a0
 * Naming: semantic
 */


/* dice::ref2::world::SoldierSound::triggerSound(dice::ref2::world::SoldierSoundTrigger&) */

undefined8 __thiscall
dice::ref2::world::SoldierSound::triggerSound(SoldierSound *this,SoldierSoundTrigger *param_1)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  
  if ((this[0x51] != (SoldierSound)0x0) && (this[0x52] != (SoldierSound)0x0)) {
    this[0x51] = (SoldierSound)0x0;
    *(undefined4 *)param_1 = 5;
  }
  this[0x52] = (SoldierSound)0x0;
  uVar3 = 0;
  iVar1 = *(int *)param_1;
  switch(iVar1) {
  case 0:
    this[0x50] = (SoldierSound)0x1;
    break;
  case 1:
    this[0x50] = (SoldierSound)0x1;
    if ((*(int *)param_1 != *(int *)(this + 0x48)) && (m_standFrequency < *(float *)(this + 4))) {
      uVar3 = 1;
      *(float *)(this + 4) = 0.0;
    }
    break;
  case 2:
    if ((this[0x51] == (SoldierSound)0x0) &&
       (this[0x50] = (SoldierSound)0x1, *(float *)(this + 0x30) < *(float *)(this + 0xc))) {
      uVar3 = 1;
      *(float *)(this + 0xc) = 0.0;
      uVar2 = _rand();
      *(float *)(this + 0x30) =
           m_randomWalkFrequency *
           ((float)((double)CONCAT44(0x43300000,uVar2 ^ 0x80000000) - 4503601774854144.0) / 32767.0)
           + m_walkFrequency;
    }
    break;
  case 3:
    if ((this[0x51] == (SoldierSound)0x0) &&
       (this[0x50] = (SoldierSound)0x1, *(float *)(this + 0x2c) < *(float *)(this + 8))) {
      uVar3 = 1;
      *(float *)(this + 8) = 0.0;
      uVar2 = _rand();
      *(float *)(this + 0x2c) =
           m_randomRunFrequency *
           ((float)((double)CONCAT44(0x43300000,uVar2 ^ 0x80000000) - 4503601774854144.0) / 32767.0)
           + m_runFrequency;
    }
    break;
  default:
    if (((iVar1 != *(int *)(this + 0x48)) && (uVar3 = 1, iVar1 == 4)) &&
       (this[0x50] != (SoldierSound)0x0)) {
      this[0x51] = (SoldierSound)0x1;
      this[0x50] = (SoldierSound)0x0;
    }
    break;
  case 5:
    this[0x50] = (SoldierSound)0x1;
    if (1.0 < *(float *)(this + 0x28)) {
      uVar3 = 1;
      *(float *)(this + 0x28) = 0.0;
    }
    break;
  case 8:
    this[0x50] = (SoldierSound)0x1;
    if (*(float *)(this + 0x38) < *(float *)(this + 0x14)) {
      uVar3 = 1;
      *(float *)(this + 0x14) = 0.0;
      uVar2 = _rand();
      *(float *)(this + 0x38) =
           m_randomCrouchFrequency *
           ((float)((double)CONCAT44(0x43300000,uVar2 ^ 0x80000000) - 4503601774854144.0) / 32767.0)
           + m_crouchFrequency;
    }
    break;
  case 0xb:
    this[0x50] = (SoldierSound)0x1;
    if (*(float *)(this + 0x3c) < *(float *)(this + 0x18)) {
      uVar3 = 1;
      *(float *)(this + 0x18) = 0.0;
      uVar2 = _rand();
      *(float *)(this + 0x3c) =
           m_randomCrawlFrequency *
           ((float)((double)CONCAT44(0x43300000,uVar2 ^ 0x80000000) - 4503601774854144.0) / 32767.0)
           + m_crawlFrequency;
    }
    break;
  case 0xd:
    this[0x50] = (SoldierSound)0x1;
    if (*(float *)(this + 0x34) < *(float *)(this + 0x10)) {
      uVar3 = 1;
      *(float *)(this + 0x10) = 0.0;
      uVar2 = _rand();
      *(float *)(this + 0x34) =
           m_randomSwimFrequency *
           ((float)((double)CONCAT44(0x43300000,uVar2 ^ 0x80000000) - 4503601774854144.0) / 32767.0)
           + m_swimFrequency;
    }
    break;
  case 0x13:
    this[0x50] = (SoldierSound)0x1;
    if (*(float *)(this + 0x44) < *(float *)(this + 0x20)) {
      uVar3 = 1;
      *(float *)(this + 0x20) = 0.0;
      uVar2 = _rand();
      *(float *)(this + 0x44) =
           m_randomHitDamageFrequency *
           ((float)((double)CONCAT44(0x43300000,uVar2 ^ 0x80000000) - 4503601774854144.0) / 32767.0)
           + m_hitDamageFrequency;
    }
    break;
  case 0x17:
    this[0x50] = (SoldierSound)0x1;
    if (*(float *)(this + 0x40) < *(float *)(this + 0x1c)) {
      uVar3 = 1;
      *(float *)(this + 0x1c) = 0.0;
      uVar2 = _rand();
      *(float *)(this + 0x40) =
           m_randomLadderFrequency *
           ((float)((double)CONCAT44(0x43300000,uVar2 ^ 0x80000000) - 4503601774854144.0) / 32767.0)
           + m_ladderFrequency;
    }
    break;
  case 0x18:
    uVar3 = 1;
    break;
  case 0x1a:
    this[0x50] = (SoldierSound)0x1;
    if (3.0 < *(float *)(this + 0x24)) {
      uVar3 = 1;
      *(float *)(this + 0x24) = 0.0;
    }
  }
  *(undefined4 *)(this + 0x48) = *(undefined4 *)param_1;
  return uVar3;
}


