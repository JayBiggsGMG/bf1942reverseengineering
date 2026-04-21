/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PortalPassing::PortalPassing
 * Entry: 00064738
 * Naming: semantic
 */


/* dice::ref2::world::PortalPassing::PortalPassing(dice::ref2::Vec3 const&,
   dice::ref2::world::IObject*) */

void __thiscall
dice::ref2::world::PortalPassing::PortalPassing(PortalPassing *this,Vec3 *param_1,IObject *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint local_20;
  undefined4 *local_1c [7];
  
  uVar1 = *(undefined4 *)param_1;
  *(undefined **)this = &DAT_00966b88;
  *(undefined **)this = &DAT_00967500;
  uVar2 = *(undefined4 *)(param_1 + 4);
  *(undefined ***)this = &PTR_addRef_008f5e90;
  iVar4 = 0;
  uVar3 = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(this + 4) = 1;
  *(undefined4 *)(this + 8) = uVar1;
  *(undefined4 *)(this + 0xc) = uVar2;
  *(undefined4 *)(this + 0x10) = uVar3;
  *(IObject **)(this + 0x14) = param_2;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  do {
    local_1c[0] = operator_new(0xc);
    if (local_1c[0] != (undefined4 *)0x0) {
      *local_1c[0] = 0;
      local_1c[0][1] = 0;
      local_1c[0][2] = local_1c[0] + 1;
    }
    local_20 = local_20 & 0xffffff;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              ((longlong)(int)this + 0x18,local_1c,local_20);
    iVar4 = iVar4 + 1;
  } while (iVar4 < 2);
  return;
}


