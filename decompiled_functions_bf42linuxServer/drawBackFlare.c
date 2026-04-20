// Original: drawBackFlare
// Cleaned: drawBackFlare
// Address: 0x082176E0


/* dice::ref2::world::LensFlareDB::drawBackFlare(dice::ref2::rend::IRenderView*, unsigned int) */

void __thiscall
dice::ref2::world::LensFlareDB::drawBackFlare(LensFlareDB *this,IRenderView *param_1,uint param_2)

{
  int *piVar1;
  int *local_1c;
  
  if (*(int *)(this + 4) != 0) {
    local_1c = (int *)**(int **)this;
    piVar1 = *(int **)this;
    if (local_1c != piVar1) {
      do {
        if (*(char *)(local_1c[2] + 0x144) != '\0') {
          *(uint *)(*(int *)(local_1c[2] + 0x104) + 0xf4) = param_2;
          piVar1 = *(int **)this;
        }
        local_1c = (int *)*local_1c;
      } while (local_1c != piVar1);
    }
  }
  return;
}

