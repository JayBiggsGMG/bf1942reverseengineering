// Original: LensFlare
// Cleaned: LensFlare
// Address: 0x082162F0


/* dice::ref2::world::LensFlare::LensFlare(dice::ref2::world::LensFlareTemplate const*) */

void __thiscall dice::ref2::world::LensFlare::LensFlare(LensFlare *this,LensFlareTemplate *param_1)

{
  LensFlareGeom *this_00;
  
  SimpleObject::SimpleObject((SimpleObject *)this,(SimpleObjectTemplate *)param_1);
  *(undefined4 *)(this + 0x130) = 0;
  *(undefined ***)this = &PTR_addRef_086d6e28;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_086d6f14;
  *(undefined4 *)(this + 0x104) = 0;
  *(undefined4 *)(this + 0x134) = 0;
  *(undefined4 *)(this + 0x138) = 0;
  *(undefined4 *)(this + 0x14c) = 0;
  *(undefined4 *)(this + 0x150) = 0;
  *(undefined4 *)(this + 0x148) = 0x3f800000;
  *(undefined4 *)(this + 0x154) = 0;
  *(undefined4 *)(this + 0x158) = 0;
  *(undefined4 *)(this + 0x15c) = 0;
  clear(this);
  if (*(int *)(param_1 + 0x138) != *(int *)(param_1 + 0x13c)) {
    this[0x144] = *(LensFlare *)(param_1 + 0x160);
    this[0x103] = *(LensFlare *)(param_1 + 0x154);
    BCompositeObject<dice::ref2::world::IPlayerObject>::updateFlags
              ((BCompositeObject<dice::ref2::world::IPlayerObject> *)this,0x1000,0);
    setUpNumFlares(this,param_1);
    LensFlareDB::addLensFlareObject((LensFlareDB *)gLensFlareDB,this);
    this_00 = operator_new(0xfc);
    LensFlareGeom::LensFlareGeom(this_00,this);
    *(LensFlareGeom **)(this + 0x104) = this_00;
  }
  return;
}

