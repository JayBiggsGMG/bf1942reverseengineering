/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ActiveKitPart::ActiveKitPart
 * Entry: 000c2c88
 * Naming: semantic
 */


/* dice::ref2::world::ActiveKitPart::ActiveKitPart(dice::ref2::world::ActiveKitPartTemplate const*)
    */

void __thiscall
dice::ref2::world::ActiveKitPart::ActiveKitPart(ActiveKitPart *this,ActiveKitPartTemplate *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  KitPart::KitPart((KitPart *)this,(KitPartTemplate *)param_1);
  iVar1 = *(int *)(param_1 + 0x1bc);
  *(undefined ***)this = &PTR_addRef_008fb52c;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_008fb5ec;
  uVar2 = 3;
  if (iVar1 != 0x37) {
    uVar2 = 4;
  }
  *(undefined4 *)(this + 0x110) = uVar2;
  *(float *)(this + 0x118) = 0.0;
  *(float *)(this + 0x120) = -1.0;
  *(undefined4 *)(this + 0x124) = 0;
  *(undefined4 *)(this + 0x128) = 0;
  this[300] = (ActiveKitPart)0x0;
  this[0x12d] = (ActiveKitPart)0x1;
  return;
}


