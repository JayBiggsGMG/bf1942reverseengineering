/*
 * Program: Battlefield 1942
 * Function: dice::anim::Skeleton::applyIk
 * Entry: 003bb7c8
 * Naming: semantic
 */


/* dice::anim::Skeleton::applyIk(int, dice::ref2::Vec3 const&, dice::ref2::Mat4 const&) */

void __thiscall
dice::anim::Skeleton::applyIk(Skeleton *this,int param_1,Vec3 *param_2,Mat4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  iVar4 = *(int *)(this + 0xc);
  iVar1 = *(int *)(*(int *)this + param_1 * 0xe8 + 0xe0);
  if (iVar1 == -1) {
    std::
    __vec_deleter<dice::anim::Skeleton::IkHandle,std::allocator<dice::anim::Skeleton::IkHandle>>::
    resize((__vec_deleter<dice::anim::Skeleton::IkHandle,std::allocator<dice::anim::Skeleton::IkHandle>>
            *)(this + 8),iVar4 + 1);
    *(int *)(*(int *)(this + 8) + iVar4 * 0x50 + 0x4c) = param_1;
    *(int *)(*(int *)this + param_1 * 0xe8 + 0xe0) = iVar4;
    iVar1 = iVar4;
  }
  uVar2 = *(undefined4 *)(param_2 + 4);
  puVar5 = (undefined4 *)(*(int *)(this + 8) + iVar1 * 0x50);
  *puVar5 = *(undefined4 *)param_2;
  uVar3 = *(undefined4 *)(param_2 + 8);
  puVar5[1] = uVar2;
  uVar9 = *(undefined8 *)param_3;
  puVar5[2] = uVar3;
  uVar8 = *(undefined8 *)(param_3 + 8);
  uVar7 = *(undefined8 *)(param_3 + 0x10);
  iVar4 = *(int *)(this + 8) + iVar1 * 0x50;
  uVar6 = *(undefined8 *)(param_3 + 0x18);
  *(undefined8 *)(iVar4 + 0xc) = uVar9;
  uVar9 = *(undefined8 *)(param_3 + 0x20);
  *(undefined8 *)(iVar4 + 0x14) = uVar8;
  uVar8 = *(undefined8 *)(param_3 + 0x28);
  *(undefined8 *)(iVar4 + 0x1c) = uVar7;
  uVar7 = *(undefined8 *)(param_3 + 0x30);
  *(undefined8 *)(iVar4 + 0x24) = uVar6;
  uVar6 = *(undefined8 *)(param_3 + 0x38);
  *(undefined8 *)(iVar4 + 0x2c) = uVar9;
  *(undefined8 *)(iVar4 + 0x34) = uVar8;
  *(undefined8 *)(iVar4 + 0x3c) = uVar7;
  *(undefined8 *)(iVar4 + 0x44) = uVar6;
  return;
}


