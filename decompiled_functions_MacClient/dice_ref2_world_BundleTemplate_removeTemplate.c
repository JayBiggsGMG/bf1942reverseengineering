/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BundleTemplate::removeTemplate
 * Entry: 001979bc
 * Naming: semantic
 */


/* dice::ref2::world::BundleTemplate::removeTemplate(int) */

void __thiscall dice::ref2::world::BundleTemplate::removeTemplate(BundleTemplate *this,int param_1)

{
  int iVar1;
  ulonglong uVar2;
  uint local_30;
  
  iVar1 = 0;
  for (uVar2 = (ulonglong)*(uint *)(this + 0x180);
      (uVar2 & 0xffffffff) !=
      ((ulonglong)*(uint *)(this + 0x180) + ((ulonglong)*(uint *)(this + 0x184) & 0x3fffffff) * 4 &
      0xffffffff); uVar2 = uVar2 + 4) {
    if (param_1 == iVar1) {
      local_30 = local_30 & 0xffffff;
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::erase
                ((longlong)(int)this + 0x180,uVar2,local_30);
    }
    iVar1 = iVar1 + 1;
  }
  return;
}


