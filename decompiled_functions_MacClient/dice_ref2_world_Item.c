/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Item::Item
 * Entry: 000f2420
 * Naming: semantic
 */


/* dice::ref2::world::Item::Item(dice::ref2::world::ItemTemplate const*) */

void __thiscall dice::ref2::world::Item::Item(Item *this,ItemTemplate *param_1)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  Bundle::Bundle((Bundle *)this,(BundleTemplate *)param_1);
  uVar2 = *(undefined4 *)(param_1 + 0x1a0);
  *(undefined **)(this + 0x10c) = &DAT_00966b88;
  fVar1 = *(float *)(param_1 + 0x198);
  *(undefined ***)this = &PTR_addRef_008fdff0;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_008fe0b0;
  uVar3 = *(undefined4 *)(param_1 + 0x1a4);
  *(undefined ***)(this + 0x10c) = &PTR_addRef_008fe128;
  *(undefined4 *)(this + 0x110) = 1;
  *(undefined4 *)(this + 0x114) = 0xffffffff;
  *(undefined4 *)(this + 0x118) = uVar2;
  this[0x11c] = (Item)0x1;
  *(undefined4 *)(this + 0x120) = uVar3;
  if (fVar1 != 0.0) {
    (**(code **)(*(int *)this + 0x24))(this,0x1000,0);
  }
  return;
}


