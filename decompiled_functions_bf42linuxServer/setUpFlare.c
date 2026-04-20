// Original: setUpFlare
// Cleaned: setUpFlare
// Address: 0x082167E0


/* dice::ref2::world::LensFlare::setUpFlare(dice::ref2::world::LensFlareTemplate const*, int) */

void __thiscall
dice::ref2::world::LensFlare::setUpFlare(LensFlare *this,LensFlareTemplate *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int local_c;
  
  local_c = *(int *)(param_2 * 4 + *(int *)(param_1 + 0x138));
  *(int *)(local_c + 8) = param_2;
  *(LensFlare **)(local_c + 4) = this;
  piVar1 = *(int **)(this + 0x158);
  if (piVar1 == *(int **)(this + 0x15c)) {
    std::vector<dice::ref2::world::Flare*,std::allocator<dice::ref2::world::Flare*>>::_M_insert_aux
              ((vector<dice::ref2::world::Flare*,std::allocator<dice::ref2::world::Flare*>> *)
               (this + 0x154),*(undefined4 *)(this + 0x158),&local_c,piVar1);
  }
  else {
    iVar2 = 0;
    if (piVar1 != (int *)0x0) {
      *piVar1 = local_c;
      iVar2 = *(int *)(this + 0x158);
    }
    *(int *)(this + 0x158) = iVar2 + 4;
  }
  return;
}

