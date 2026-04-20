/*
 * Program: Battlefield 1942
 * Function: dice::bf::ThreadedVMUpdate::threadedVMUpdate
 * Entry: 008c8508
 * Naming: semantic
 */


/* dice::bf::ThreadedVMUpdate::threadedVMUpdate(void*) */

undefined8 dice::bf::ThreadedVMUpdate::threadedVMUpdate(void *param_1)

{
  int iVar1;
  double dVar2;
  double dVar3;
  undefined8 local_50;
  undefined8 local_48;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  uint uStack_34;
  longlong local_30;
  
  _UpTime(&local_48);
  dVar2 = 4503601774854144.0;
  local_50 = local_48;
  dVar3 = 1000.0;
  while (g_bFinishVoiceManagerHelperThreadWithVeryLongNameSoThere == '\0') {
    VoiceManager::updateStreaming();
    uStack_34 = SoundSetup::getSoundStreamUpdateFrequency(setup);
    uStack_34 = uStack_34 ^ 0x80000000;
    local_38 = 0x43300000;
    iVar1 = (int)(dVar3 / ((double)CONCAT44(0x43300000,uStack_34) - dVar2));
    local_30 = (longlong)iVar1;
    _AddDurationToAbsolute(&local_40,iVar1,local_50._0_4_,local_50._4_4_);
    local_50 = CONCAT44(local_40,local_3c);
    _MPDelayUntil(&local_50);
  }
  return 0;
}


