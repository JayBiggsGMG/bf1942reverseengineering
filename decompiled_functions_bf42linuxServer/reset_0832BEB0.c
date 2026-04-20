// Original: reset
// Cleaned: reset
// Address: 0x0832BEB0


/* dice::ref2::world::SupplyDepot::reset() */

int __thiscall dice::ref2::world::SupplyDepot::reset(SupplyDepot *this)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_1c;
  
  std::vector<float,std::allocator<float>>::operator=
            ((vector<float,std::allocator<float>> *)(this + 0x10c),
             (vector *)(*(int *)(this + 0x104) + 0x150));
  for (uVar3 = 0; uVar3 < (uint)(*(int *)(this + 0x110) - *(int *)(this + 0x10c) >> 2);
      uVar3 = uVar3 + 1) {
    *(undefined4 *)(uVar3 * 4 + *(int *)(this + 0x124)) = 0;
  }
  local_1c = (undefined4)(longlong)ROUND(*(float *)(*(int *)(this + 0x104) + 0x194));
  *(undefined4 *)(this + 0x130) = local_1c;
  std::vector<float,std::allocator<float>>::operator=
            ((vector<float,std::allocator<float>> *)(this + 0x134),
             (vector *)(*(int *)(this + 0x104) + 0x1ac));
  fVar1 = *(float *)(*(int *)(this + 0x104) + 0x18c);
  this[0x152] = (SupplyDepot)
                ((byte)(fVar1 < 0.0 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
                       (byte)((ushort)((ushort)(fVar1 == 0.0) << 0xe) >> 8)) != 0x40);
  this[0x150] = (SupplyDepot)(*(int *)(this + 0x138) - *(int *)(this + 0x134) >> 2 != 0);
  iVar2 = rand();
  fVar1 = ROUND(g_simulationFps);
  *(float *)(this + 0x154) = (float)(iVar2 % (int)fVar1) / g_simulationFps;
  return iVar2 / (int)fVar1;
}

