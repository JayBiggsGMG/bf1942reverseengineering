/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::LensFlare::LensFlare
 * Entry: 0008d198
 * Naming: semantic
 */


/* dice::ref2::world::LensFlare::LensFlare(dice::ref2::world::LensFlareTemplate const*) */

void __thiscall dice::ref2::world::LensFlare::LensFlare(LensFlare *this,LensFlareTemplate *param_1)

{
  LensFlare LVar1;
  LensFlareGeom *this_00;
  
  SimpleObject::SimpleObject((SimpleObject *)this,(SimpleObjectTemplate *)param_1);
  *(undefined ***)this = &PTR_addRef_008f7bb4;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_008f7c74;
  *(undefined4 *)(this + 0x10c) = 0;
  *(float *)(this + 0x138) = 0.0;
  *(float *)(this + 0x13c) = 0.0;
  *(float *)(this + 0x140) = 0.0;
  *(float *)(this + 0x150) = 1.0;
  *(float *)(this + 0x154) = 0.0;
  *(float *)(this + 0x158) = 0.0;
  *(undefined4 *)(this + 0x15c) = 0;
  *(undefined4 *)(this + 0x160) = 0;
  *(undefined4 *)(this + 0x164) = 0;
  clear(this);
  if (*(int *)(param_1 + 0x17c) != 0) {
    LVar1 = *(LensFlare *)(param_1 + 0x194);
    this[0x14c] = *(LensFlare *)(param_1 + 0x1a8);
    this[0x10b] = LVar1;
    (**(code **)(*(int *)this + 0x24))(this,0x1000,0);
    setUpNumFlares(this,param_1);
    LensFlareDB::addLensFlareObject((LensFlareDB *)&gLensFlareDB,this);
    this_00 = operator_new(0x11c);
    if (this_00 != (LensFlareGeom *)0x0) {
      LensFlareGeom::LensFlareGeom(this_00,this);
    }
    *(LensFlareGeom **)(this + 0x10c) = this_00;
  }
  return;
}


