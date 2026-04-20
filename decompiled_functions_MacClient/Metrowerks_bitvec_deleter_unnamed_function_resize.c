/*
 * Program: Battlefield 1942
 * Function: Metrowerks::__bitvec_deleter<std::allocator<__bool8>>::resize
 * Entry: 0085ebc8
 * Naming: semantic
 */


/* Metrowerks::__bitvec_deleter<std::allocator<__bool8> >::resize(unsigned long, __bool8) */

void __thiscall
Metrowerks::__bitvec_deleter<std::allocator<__bool8>>::resize
          (__bitvec_deleter<std::allocator<__bool8>> *this,ulonglong param_2,undefined1 param_3)

{
  uint uVar1;
  ulong uVar2;
  longlong lVar3;
  undefined1 uStack00000023;
  int local_20;
  int local_1c;
  
  if ((ulonglong)*(uint *)(this + 4) < (param_2 & 0xffffffff)) {
    lVar3 = param_2 - *(uint *)(this + 4);
    uStack00000023 = param_3;
    if (((ulonglong)*(uint *)(this + 8) & 0x7ffffff) << 5 < (param_2 & 0xffffffff)) {
      uVar2 = grow_by(this,(ulong)lVar3);
      reallocate_copy(this,uVar2);
    }
    uVar1 = *(uint *)(this + 4);
    *(int *)(this + 4) = (int)param_2;
    local_20 = *(int *)this + (uVar1 >> 3 & 0x1ffffffc);
    local_1c = 1 << (uVar1 & 0x1f);
    std::fill_n<Metrowerks::__bitvec_deleter<std::allocator<__bool8>>>
              (&local_20,lVar3,&stack0x00000023);
  }
  else {
    *(int *)(this + 4) = (int)param_2;
  }
  return;
}


