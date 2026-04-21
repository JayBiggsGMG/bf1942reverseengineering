/*
 * Program: Battlefield 1942
 * Function: dice::mills::pc::Buffer3dData::setSoundConeOutsideVolume
 * Entry: 0021d12c
 * Naming: semantic
 */


/* dice::mills::pc::Buffer3dData::setSoundConeOutsideVolume(float) */

void __thiscall
dice::mills::pc::Buffer3dData::setSoundConeOutsideVolume(Buffer3dData *this,float param_1)

{
  double dVar1;
  double dVar2;
  undefined1 auStack_30 [4];
  Buffer3dData *local_2c [11];
  
  dVar2 = (double)param_1;
  if ((double)*(float *)(this + 0xa4) != dVar2) {
    if (1.0 < dVar2) {
      dVar2 = 1.0;
    }
    dVar1 = 0.0;
    if (0.0 < dVar2) {
      _log(dVar2);
      dVar1 = dVar2;
    }
    *(float *)(this + 0xa4) = (float)dVar1;
    local_2c[0] = this + 0x5c;
    std::__list_deleter<int,std::allocator<int>>::insert
              (auStack_30,(longlong)(int)this + 0x58,local_2c,&DAT_00913e8c);
  }
  return;
}


