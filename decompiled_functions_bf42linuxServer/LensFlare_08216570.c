// Original: ~LensFlare
// Cleaned: LensFlare
// Address: 0x08216570


/* dice::ref2::world::LensFlare::~LensFlare() */

void __thiscall dice::ref2::world::LensFlare::~LensFlare(LensFlare *this)

{
  LensFlareGeom *this_00;
  
  this_00 = *(LensFlareGeom **)(this + 0x104);
  *(undefined ***)this = &PTR_addRef_086d6e28;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_086d6f14;
  if (this_00 != (LensFlareGeom *)0x0) {
    LensFlareGeom::~LensFlareGeom(this_00);
    operator_delete(this_00);
    *(undefined4 *)(this + 0x104) = 0;
  }
  LensFlareDB::removeLensFlareObject((LensFlare *)gLensFlareDB);
  std::__simple_alloc<dice::ref2::world::Flare*,std::__default_alloc_template<true,0>>::deallocate
            (*(Flare ***)(this + 0x154),
             *(int *)(this + 0x15c) - (int)*(Flare ***)(this + 0x154) >> 2);
  SimpleObject::~SimpleObject((SimpleObject *)this);
  return;
}

