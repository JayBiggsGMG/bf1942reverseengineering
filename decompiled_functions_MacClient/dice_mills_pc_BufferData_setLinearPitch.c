/*
 * Program: Battlefield 1942
 * Function: dice::mills::pc::BufferData::setLinearPitch
 * Entry: 0021e784
 * Naming: semantic
 */


/* dice::mills::pc::BufferData::setLinearPitch(float) */

void __thiscall dice::mills::pc::BufferData::setLinearPitch(BufferData *this,float param_1)

{
  uint uVar1;
  undefined4 uVar2;
  double dVar3;
  double dVar4;
  undefined1 auStack_30 [4];
  BufferData *local_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  
  dVar3 = (double)param_1;
  if ((double)*(float *)(this + 0x24) != dVar3) {
    if (dVar3 < 0.0010000000474974513) {
      dVar3 = 0.0010000000474974513;
    }
    dVar4 = (double)_log(dVar3);
    *(float *)(this + 0x28) = (float)dVar4 * 1.442695;
    dVar4 = (double)_pow(2.0);
    local_28 = 0x43300000;
    uStack_24 = *(undefined4 *)(*(int *)(this + 0x30) + 0x18);
    uVar1 = FUN_007a4420((double)((float)((double)CONCAT44(0x43300000,uStack_24) -
                                         4503599627370496.0) * (float)dVar4));
    uVar2 = truncateSampleRate(this,uVar1);
    *(float *)(this + 0x24) = (float)dVar3;
    local_2c = this + 0x5c;
    *(undefined4 *)(this + 0x2c) = uVar2;
    std::__list_deleter<int,std::allocator<int>>::insert
              (auStack_30,(longlong)(int)this + 0x58,&local_2c,&DAT_00913f2c);
  }
  return;
}


