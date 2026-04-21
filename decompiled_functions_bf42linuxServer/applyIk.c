// Original: applyIk
// Cleaned: applyIk
// Address: 0x08349680


/* dice::anim::Skeleton::applyIk(int, dice::ref2::Vec3 const&, dice::ref2::Mat4 const&) */

void __thiscall
dice::anim::Skeleton::applyIk(Skeleton *this,int param_1,Vec3 *param_2,Mat4 *param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined1 local_70 [4];
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  
  iVar2 = *(int *)(this + 0xc) - *(int *)(this + 8) >> 4;
  iVar3 = iVar2 * -0x33333333;
  iVar4 = *(int *)(*(int *)this + 0xe0 + param_1 * 0xe8);
  if (iVar4 == -1) {
    local_6c = 0;
    local_68 = 0;
    local_64 = 0;
    uVar1 = iVar3 + 1;
    ref2::BaseMatrix4<float>::BaseMatrix4();
    iVar4 = *(int *)(this + 0xc) - *(int *)(this + 8) >> 4;
    if (uVar1 < (uint)(iVar4 * -0x33333333)) {
      std::vector<dice::anim::Skeleton::IkHandle,std::allocator<dice::anim::Skeleton::IkHandle>>::
      erase(local_70,(vector<dice::anim::Skeleton::IkHandle,std::allocator<dice::anim::Skeleton::IkHandle>>
                      *)(this + 8),uVar1 * 0x50 + *(int *)(this + 8),*(undefined4 *)(this + 0xc));
    }
    else {
      std::vector<dice::anim::Skeleton::IkHandle,std::allocator<dice::anim::Skeleton::IkHandle>>::
      _M_fill_insert((vector<dice::anim::Skeleton::IkHandle,std::allocator<dice::anim::Skeleton::IkHandle>>
                      *)(this + 8),*(undefined4 *)(this + 0xc),uVar1 + iVar4 * 0x33333333,&local_6c)
      ;
    }
    *(int *)(iVar2 * 0x10 + *(int *)(this + 8) + 0x4c) = param_1;
    *(int *)(*(int *)this + 0xe0 + param_1 * 0xe8) = iVar3;
    iVar4 = iVar3;
  }
  puVar5 = (undefined4 *)(*(int *)(this + 8) + iVar4 * 0x50);
  *puVar5 = *(undefined4 *)param_2;
  puVar5[1] = *(undefined4 *)(param_2 + 4);
  puVar5[2] = *(undefined4 *)(param_2 + 8);
  puVar5 = (undefined4 *)(iVar4 * 0x50 + *(int *)(this + 8) + 0xc);
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *(undefined4 *)param_3;
    param_3 = param_3 + 4;
    puVar5 = puVar5 + 1;
  }
  return;
}

