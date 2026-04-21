// Original: setLightmapOffsetAndSize
// Cleaned: setLightmapOffsetAndSize
// Address: 0x083B0420


/* dice::ref2::geom::ParticleSystem::setLightmapOffsetAndSize(dice::ref2::Vec2&, dice::ref2::Vec2&)
    */

void __thiscall
dice::ref2::geom::ParticleSystem::setLightmapOffsetAndSize
          (ParticleSystem *this,Vec2 *param_1,Vec2 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar1 = *(undefined4 *)param_2;
  uVar2 = *(undefined4 *)(param_1 + 4);
  uVar3 = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(this + 0xa4) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0xa8) = uVar2;
  *(undefined4 *)(this + 0xac) = uVar1;
  *(undefined4 *)(this + 0xb0) = uVar3;
  return;
}

