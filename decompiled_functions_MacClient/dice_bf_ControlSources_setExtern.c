/*
 * Program: Battlefield 1942
 * Function: dice::bf::ControlSources::setExtern
 * Entry: 003d1124
 * Naming: semantic
 */


/* dice::bf::ControlSources::setExtern(unsigned int, float) */

void __thiscall dice::bf::ControlSources::setExtern(ControlSources *this,uint param_1,float param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  double dVar3;
  uint local_30;
  
  dVar3 = (double)param_2;
  if (*(uint *)(this + 0x1c) <= param_1) {
    local_30 = (uint)local_30._1_3_;
    uVar1 = (longlong)(int)param_1 + 1;
    uVar2 = (ulonglong)*(uint *)(this + 0x1c);
    if (uVar2 < (uVar1 & 0xffffffff)) {
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::append
                ((longlong)(int)this + 0x18,uVar1 - uVar2,local_30);
    }
    else if ((uVar1 & 0xffffffff) < uVar2) {
      *(int *)(this + 0x1c) = (int)uVar1;
    }
  }
  *(float *)(*(int *)(this + 0x18) + param_1 * 4) = (float)dVar3;
  return;
}


