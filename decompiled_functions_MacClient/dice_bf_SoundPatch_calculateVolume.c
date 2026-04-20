/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundPatch::calculateVolume
 * Entry: 003cc9e4
 * Naming: semantic
 */


/* dice::bf::SoundPatch::calculateVolume(unsigned int) */

double __thiscall dice::bf::SoundPatch::calculateVolume(SoundPatch *this,uint param_1)

{
  BufferControl *this_00;
  int *piVar1;
  double dVar2;
  float local_20 [8];
  
  this_00 = *(BufferControl **)(*(int *)(this + 0x20) + param_1 * 4);
  if (this_00 == (BufferControl *)0x0) {
    dVar2 = 0.0;
  }
  else {
    dVar2 = (double)SoundManager::getGlobalVolume();
    if (dVar2 == 0.0) {
      dVar2 = 0.0;
    }
    else {
      if (*(float *)(this_00 + 4) <= 1.0) {
        if (*(float *)(this_00 + 4) <= 0.0) {
          *(float *)(this_00 + 4) = 0.0;
          return 0.0;
        }
      }
      else {
        *(float *)(this_00 + 4) = 1.0;
      }
      dVar2 = (double)BufferControl::getVolume(this_00);
      local_20[0] = (float)dVar2;
      piVar1 = (int *)BufferControl::getEffect(this_00,0);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))(piVar1,local_20);
      }
      dVar2 = (double)local_20[0];
    }
  }
  return dVar2;
}


