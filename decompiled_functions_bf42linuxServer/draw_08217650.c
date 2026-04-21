// Original: draw
// Cleaned: draw
// Address: 0x08217650


/* dice::ref2::world::LensFlareDB::draw(dice::ref2::rend::IRenderView*, unsigned int) */

void __thiscall
dice::ref2::world::LensFlareDB::draw(LensFlareDB *this,IRenderView *param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  int *local_2c;
  
  if (*(int *)(this + 4) != 0) {
    local_2c = (int *)**(int **)this;
    piVar2 = *(int **)this;
    if (local_2c != piVar2) {
      do {
        iVar1 = local_2c[2];
        if (*(char *)(iVar1 + 0x144) != '\0') {
          *(uint *)(*(int *)(iVar1 + 0x104) + 0xf4) = param_2;
          (**(code **)(**(int **)(local_2c[2] + 0x104) + 0xc))
                    (*(int **)(local_2c[2] + 0x104),param_1,0,iVar1,piVar2);
          piVar2 = *(int **)this;
        }
        local_2c = (int *)*local_2c;
      } while (local_2c != piVar2);
    }
  }
  return;
}

