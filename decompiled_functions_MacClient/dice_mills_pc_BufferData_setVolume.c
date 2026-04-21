/*
 * Program: Battlefield 1942
 * Function: dice::mills::pc::BufferData::setVolume
 * Entry: 0021e688
 * Naming: semantic
 */


/* dice::mills::pc::BufferData::setVolume(float) */

void __thiscall dice::mills::pc::BufferData::setVolume(BufferData *this,float param_1)

{
  int iVar1;
  double dVar2;
  double dVar3;
  undefined1 auStack_30 [4];
  BufferData *local_2c;
  longlong local_28;
  
  dVar2 = (double)param_1;
  if ((double)*(float *)(this + 0x1c) != dVar2) {
    if (1.0 < dVar2) {
      dVar2 = 1.0;
    }
    if (0.0 < dVar2) {
      dVar3 = (double)_log(dVar2);
      iVar1 = (int)((float)dVar3 * 6.0 * 1.442695 * 100.0);
      local_28 = (longlong)iVar1;
      if (iVar1 < -10000) {
        iVar1 = -10000;
      }
      if (0 < iVar1) {
        iVar1 = 0;
      }
    }
    else {
      iVar1 = -10000;
    }
    *(float *)(this + 0x1c) = (float)dVar2;
    local_2c = this + 0x5c;
    *(int *)(this + 0x20) = iVar1;
    std::__list_deleter<int,std::allocator<int>>::insert
              (auStack_30,(longlong)(int)this + 0x58,&local_2c,&DAT_00913f28);
  }
  return;
}


