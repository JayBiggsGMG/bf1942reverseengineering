/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::UniqueNetProperty::UniqueNetProperty
 * Entry: 0084a778
 * Naming: semantic
 */


/* dice::ref2::io::UniqueNetProperty::UniqueNetProperty(dice::ref2::io::UniqueNetProperty const&) */

void __thiscall
dice::ref2::io::UniqueNetProperty::UniqueNetProperty
          (UniqueNetProperty *this,UniqueNetProperty *param_1)

{
  uint uVar1;
  uint uVar2;
  uint local_10;
  
  uVar1 = *(uint *)(param_1 + 4);
  uVar2 = *(uint *)param_1;
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  local_10 = (uint)local_10._1_3_;
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::init<unsigned_long_const*>
            (this,(ulonglong)uVar2,(ulonglong)uVar2 + ((ulonglong)uVar1 & 0x3fffffff) * 4,local_10);
  return;
}


