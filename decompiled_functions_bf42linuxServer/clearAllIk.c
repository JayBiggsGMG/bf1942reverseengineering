// Original: clearAllIk
// Cleaned: clearAllIk
// Address: 0x083494D0


/* dice::anim::Skeleton::clearAllIk() */

void __thiscall dice::anim::Skeleton::clearAllIk(Skeleton *this)

{
  int iVar1;
  int iVar2;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  
  iVar1 = *(int *)(this + 8);
  if (iVar1 != *(int *)(this + 0xc)) {
    do {
      *(undefined4 *)(*(int *)this + 0xe0 + *(int *)(iVar1 + 0x4c) * 0xe8) = 0xffffffff;
      iVar1 = iVar1 + 0x50;
    } while (iVar1 != *(int *)(this + 0xc));
  }
  local_6c = 0;
  local_68 = 0;
  local_64 = 0;
  ref2::BaseMatrix4<float>::BaseMatrix4();
  iVar1 = *(int *)(this + 8);
  iVar2 = *(int *)(this + 0xc) - iVar1 >> 4;
  if (iVar2 * -0x33333333 == 0) {
    std::vector<dice::anim::Skeleton::IkHandle,std::allocator<dice::anim::Skeleton::IkHandle>>::
    _M_fill_insert((vector<dice::anim::Skeleton::IkHandle,std::allocator<dice::anim::Skeleton::IkHandle>>
                    *)(this + 8),*(undefined4 *)(this + 0xc),iVar2 * 0x33333333,&local_6c);
  }
  else {
    for (iVar2 = iVar1; iVar2 != *(int *)(this + 0xc); iVar2 = iVar2 + 0x50) {
    }
    *(int *)(this + 0xc) = *(int *)(this + 0xc) + (*(int *)(this + 0xc) - iVar1 >> 4) * -0x10;
  }
  return;
}

