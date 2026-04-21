// Original: ActiveKitPart
// Cleaned: ActiveKitPart
// Address: 0x08269770


/* dice::ref2::world::ActiveKitPart::ActiveKitPart(dice::ref2::world::ActiveKitPartTemplate const*)
    */

void __thiscall
dice::ref2::world::ActiveKitPart::ActiveKitPart(ActiveKitPart *this,ActiveKitPartTemplate *param_1)

{
  KitPart::KitPart((KitPart *)this,(KitPartTemplate *)param_1);
  *(undefined ***)this = &PTR_addRef_086dc2c8;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_086dc3bc;
  *(uint *)(this + 0x108) = (*(int *)(param_1 + 0x17c) != 0x37) + 3;
  *(undefined4 *)(this + 0x110) = 0;
  *(undefined4 *)(this + 0x118) = 0xbf800000;
  *(undefined4 *)(this + 0x11c) = 0;
  *(undefined4 *)(this + 0x120) = 0;
  this[0x124] = (ActiveKitPart)0x0;
  this[0x125] = (ActiveKitPart)0x1;
  return;
}

