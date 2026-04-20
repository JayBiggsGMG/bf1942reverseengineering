/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::_musicThread
 * Entry: 00223b9c
 * Naming: semantic
 */


/* dice::ref2::rend::_musicThread(dice::ref2::rend::BinkTexture*) */

undefined8 dice::ref2::rend::_musicThread(BinkTexture *param_1)

{
  int iVar1;
  undefined8 local_30;
  undefined8 local_28;
  undefined4 local_20;
  undefined4 local_1c;
  
  _UpTime(&local_28);
  local_30 = local_28;
  while (BinkTexture::m_exitThread == '\0') {
    _BinkSetVolume(*(undefined4 *)(param_1 + 0x28),0,*(undefined4 *)(param_1 + 0x3c));
    iVar1 = _BinkWait(*(undefined4 *)(param_1 + 0x28));
    if (iVar1 == 0) {
      _BinkDoFrame(*(undefined4 *)(param_1 + 0x28));
      _BinkNextFrame(*(undefined4 *)(param_1 + 0x28));
    }
    _AddDurationToAbsolute(&local_20,0x10,local_30._0_4_,local_30._4_4_);
    local_30 = CONCAT44(local_20,local_1c);
    _MPDelayUntil(&local_30);
  }
  return 0;
}


