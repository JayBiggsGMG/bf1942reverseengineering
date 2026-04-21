// Original: handleUpdate
// Cleaned: handleUpdate
// Address: 0x082484E0


/* dice::ref2::world::LandingGear::handleUpdate(float, unsigned int) */

void __thiscall
dice::ref2::world::LandingGear::handleUpdate(LandingGear *this,float param_1,uint param_2)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  byte bVar4;
  bool bVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  int *piVar10;
  int iVar11;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  longdouble lVar12;
  PhysicsEngine *local_34;
  float local_30;
  
  iVar11 = *(int *)(this + 0x4c);
  puVar6 = (undefined4 *)(**(code **)(*(int *)this + 0x38))(this);
  uVar9 = *puVar6;
  fVar2 = (float)puVar6[1];
  uVar3 = puVar6[2];
  lVar12 = (longdouble)(**(code **)(*geom::terrainBase + 0x44))(geom::terrainBase,uVar9,uVar3);
  local_30 = (float)((longdouble)fVar2 - lVar12);
  lVar12 = (longdouble)(**(code **)(*geom::terrainBase + 0x5c))(geom::terrainBase,uVar9,uVar3);
  lVar12 = (longdouble)fVar2 - lVar12;
  if (lVar12 < (longdouble)local_30) {
    local_30 = (float)lVar12;
  }
  local_34 = (PhysicsEngine *)0x0;
  for (piVar7 = (int *)(**(code **)(*(int *)this + 8))
                                 (this,IID_ICompositeObject,extraout_ECX,extraout_ECX);
      piVar7 != (int *)0x0; piVar7 = (int *)piVar7[0x14]) {
    iVar8 = (**(code **)(*(int *)piVar7[0x13] + 0xc))((int *)piVar7[0x13]);
    if (iVar8 == CID_EngineTemplate) {
      local_34 = (PhysicsEngine *)
                 (**(code **)(*piVar7 + 0x28))(piVar7,IID_IPhysicsNode,IID_IPhysicsNode,iVar8);
      break;
    }
  }
  lVar12 = (longdouble)*(float *)(iVar11 + 0x1b8);
  if (local_34 != (PhysicsEngine *)0x0) {
    lVar12 = (longdouble)PhysicsEngine::getCurrentDifferentialRPM(local_34,0.0);
  }
  if ((local_30 < *(float *)(iVar11 + 0x1b0)) && (lVar12 <= (longdouble)*(float *)(iVar11 + 0x1b8)))
  {
    this[0x142] = (LandingGear)0x0;
  }
  if ((*(float *)(iVar11 + 0x1b4) < local_30) && ((longdouble)*(float *)(iVar11 + 0x1bc) <= lVar12))
  {
    this[0x142] = (LandingGear)0x1;
  }
  if (this[0x142] == (LandingGear)0x0) {
    uVar9 = 0xbf800000;
  }
  else {
    uVar9 = 0x3f800000;
  }
  *(undefined4 *)(this + 0x11c) = uVar9;
  *(undefined4 *)(this + 0x124) = uVar9;
  *(undefined4 *)(this + 0x120) = uVar9;
  RotationalBundle::handleUpdate((RotationalBundle *)this,param_1,param_2);
  if (*(int **)(this + 0xf8) == (int *)0x0) {
    return;
  }
  piVar7 = (int *)(**(code **)(**(int **)(this + 0xf8) + 0x10))
                            (*(undefined4 *)(this + 0xf8),0,iVar11,iVar11);
  if (piVar7 == (int *)0x0) {
    return;
  }
  piVar10 = (int *)(**(code **)(*piVar7 + 0x38))(piVar7,0,extraout_ECX_00,extraout_ECX_00);
  piVar7 = (int *)(**(code **)(*piVar7 + 0x38))(piVar7,1);
  if (this[0x142] == (LandingGear)0x0) {
    bVar5 = false;
    fVar2 = *(float *)(this + 0x104);
    fVar1 = *(float *)(this + 0x144);
    if ((byte)(fVar2 < fVar1 | (byte)((ushort)((ushort)(NAN(fVar2) || NAN(fVar1)) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar2 == fVar1) << 0xe) >> 8)) == 0x40) {
      fVar2 = *(float *)(this + 0x108);
      fVar1 = *(float *)(this + 0x148);
      if ((byte)(fVar2 < fVar1 | (byte)((ushort)((ushort)(NAN(fVar2) || NAN(fVar1)) << 10) >> 8) |
                (byte)((ushort)((ushort)(fVar2 == fVar1) << 0xe) >> 8)) == 0x40) {
        fVar2 = *(float *)(this + 0x10c);
        fVar1 = *(float *)(this + 0x14c);
        if ((byte)(fVar2 < fVar1 | (byte)((ushort)((ushort)(NAN(fVar2) || NAN(fVar1)) << 10) >> 8) |
                  (byte)((ushort)((ushort)(fVar2 == fVar1) << 0xe) >> 8)) == 0x40) {
          bVar5 = true;
        }
      }
    }
    if (bVar5) goto LAB_0824870b;
    (**(code **)(*piVar7 + 0xc))(piVar7);
  }
  else {
    bVar4 = 0;
    fVar2 = *(float *)(this + 0x104);
    fVar1 = *(float *)(this + 0x144);
    if ((byte)(fVar2 < fVar1 | (byte)((ushort)((ushort)(NAN(fVar2) || NAN(fVar1)) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar2 == fVar1) << 0xe) >> 8)) == 0x40) {
      fVar2 = *(float *)(this + 0x108);
      fVar1 = *(float *)(this + 0x148);
      if ((byte)(fVar2 < fVar1 | (byte)((ushort)((ushort)(NAN(fVar2) || NAN(fVar1)) << 10) >> 8) |
                (byte)((ushort)((ushort)(fVar2 == fVar1) << 0xe) >> 8)) == 0x40) {
        fVar2 = *(float *)(this + 0x10c);
        fVar1 = *(float *)(this + 0x14c);
        if ((byte)(fVar2 < fVar1 | (byte)((ushort)((ushort)(NAN(fVar2) || NAN(fVar1)) << 10) >> 8) |
                  (byte)((ushort)((ushort)(fVar2 == fVar1) << 0xe) >> 8)) == 0x40) {
          bVar4 = 1;
        }
      }
    }
    if ((bool)(bVar4 ^ 1)) {
      (**(code **)(*piVar10 + 0xc))(piVar10);
LAB_0824870b:
      iVar11 = *piVar7;
      piVar10 = piVar7;
      goto LAB_0824870e;
    }
  }
  iVar11 = *piVar10;
LAB_0824870e:
  (**(code **)(iVar11 + 0x10))(piVar10);
  *(undefined4 *)(this + 0x144) = *(undefined4 *)(this + 0x104);
  *(undefined4 *)(this + 0x148) = *(undefined4 *)(this + 0x108);
  *(undefined4 *)(this + 0x14c) = *(undefined4 *)(this + 0x10c);
  return;
}

