/*
 * Program: Battlefield 1942
 * Function: dice::mills::pc::Driver::getFreeHw3DBuffers
 * Entry: 0021f5fc
 * Naming: semantic
 */


/* dice::mills::pc::Driver::getFreeHw3DBuffers() */

ulonglong __thiscall dice::mills::pc::Driver::getFreeHw3DBuffers(Driver *this)

{
  int *piVar1;
  uint uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  
  piVar1 = *(int **)(this + 4);
  if (piVar1 == (int *)0x0) {
    uVar4 = 0;
  }
  else {
    (**(code **)(*piVar1 + 0x10))(piVar1,(longlong)(int)this + 0xc);
    uVar2 = *(uint *)(this + 0x44);
    uVar3 = bf::SoundSetup::getHardwareVoiceLimit(bf::setup);
    uVar4 = (ulonglong)uVar2;
    if ((int)uVar3 < (int)uVar2) {
      uVar4 = uVar3;
    }
  }
  return uVar4;
}


