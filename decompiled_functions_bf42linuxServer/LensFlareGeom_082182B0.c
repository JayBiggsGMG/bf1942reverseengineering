// Original: ~LensFlareGeom
// Cleaned: LensFlareGeom
// Address: 0x082182B0


/* dice::ref2::world::LensFlareGeom::~LensFlareGeom() */

void __thiscall dice::ref2::world::LensFlareGeom::~LensFlareGeom(LensFlareGeom *this)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  
  puVar1 = *(undefined4 **)(this + 0xf8);
  *(undefined ***)this = &PTR_addRef_086d6f48;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)(puVar1);
    (**(code **)(**(int **)(this + 0xf8) + 4))(*(int **)(this + 0xf8));
    piVar2 = *(int **)(this + 0xf8);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))(piVar2);
    }
  }
  for (iVar3 = *(int *)(this + 0xe4); iVar3 != *(int *)(this + 0xe8); iVar3 = iVar3 + 0x28) {
  }
  std::__simple_alloc<dice::ref2::world::LensFlareVertex,std::__default_alloc_template<true,0>>::
  deallocate(*(LensFlareVertex **)(this + 0xe4),
             (*(int *)(this + 0xec) - (int)*(LensFlareVertex **)(this + 0xe4) >> 3) * -0x33333333);
  return;
}

