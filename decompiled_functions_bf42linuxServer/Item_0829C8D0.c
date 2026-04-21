// Original: Item
// Cleaned: Item
// Address: 0x0829C8D0


/* dice::ref2::world::Item::Item(dice::ref2::world::ItemTemplate const*) */

void __thiscall dice::ref2::world::Item::Item(Item *this,ItemTemplate *param_1)

{
  float fVar1;
  
  Bundle::Bundle((Bundle *)this,(BundleTemplate *)param_1);
  *(undefined ***)this = &PTR_addRef_086df628;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_086df748;
  *(undefined ***)(this + 0x104) = &PTR_addRef_086df760;
  *(undefined4 *)(this + 0x108) = 1;
  *(undefined4 *)(this + 0x10c) = 0xffffffff;
  *(undefined4 *)(this + 0x110) = *(undefined4 *)(param_1 + 0x160);
  this[0x114] = (Item)0x1;
  *(undefined4 *)(this + 0x118) = *(undefined4 *)(param_1 + 0x164);
  fVar1 = *(float *)(param_1 + 0x158);
  if ((byte)(fVar1 < 0.0 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
            (byte)((ushort)((ushort)(fVar1 == 0.0) << 0xe) >> 8)) != 0x40) {
    BCompositeObject<dice::ref2::world::IPlayerObject>::updateFlags
              ((BCompositeObject<dice::ref2::world::IPlayerObject> *)this,0x1000,0);
  }
  return;
}

