// Original: setFlareSize
// Cleaned: setFlareSize
// Address: 0x08219790


/* dice::ref2::world::LensFlareTemplate::setFlareSize(dice::ref2::Vec2&, int) */

void __thiscall
dice::ref2::world::LensFlareTemplate::setFlareSize
          (LensFlareTemplate *this,Vec2 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((-1 < param_2) && (param_2 < *(int *)(this + 0x144))) {
    iVar1 = *(int *)(param_2 * 4 + *(int *)(this + 0x138));
    uVar2 = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)(iVar1 + 0x54) = *(undefined4 *)param_1;
    *(undefined4 *)(iVar1 + 0x58) = uVar2;
  }
  return;
}

