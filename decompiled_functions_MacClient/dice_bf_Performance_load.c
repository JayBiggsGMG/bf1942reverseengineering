/*
 * Program: Battlefield 1942
 * Function: dice::bf::Performance::load
 * Entry: 003c9c84
 * Naming: semantic
 */


/* dice::bf::Performance::load(dice::bf::IPerformanceTemplate*) */

ulonglong __thiscall dice::bf::Performance::load(Performance *this,IPerformanceTemplate *param_1)

{
  ulonglong uVar1;
  char cVar2;
  uint local_20;
  int *local_1c [7];
  
  if (param_1 == (IPerformanceTemplate *)0x0) {
    uVar1 = 0;
  }
  else {
    (**(code **)(*(int *)param_1 + 0x10))(param_1);
    uVar1 = (**(code **)(*(int *)param_1 + 0x14))(param_1);
    while ((uVar1 & 0xffffffff) != 0) {
      local_1c[0] = (int *)ISoundPatch::create();
      cVar2 = (**(code **)(*local_1c[0] + 8))(local_1c[0],uVar1);
      if (cVar2 == '\0') {
        if (local_1c[0] != (int *)0x0) {
          (**(code **)(*local_1c[0] + 4))();
        }
      }
      else {
        local_20 = local_20 & 0xffffff;
        std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                  ((longlong)(int)this + 4,local_1c,local_20);
      }
      uVar1 = (**(code **)(*(int *)param_1 + 0x14))(param_1);
    }
    uVar1 = ((-(ulonglong)*(uint *)(this + 8) | (ulonglong)*(uint *)(this + 8)) << 0x20) >> 0x3f;
  }
  return uVar1;
}


