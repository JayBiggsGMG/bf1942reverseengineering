// Original: soldierHack_IsLocalCoordinateOnCollisionMesh
// Cleaned: soldierHack::IsLocalCoordinateOnCollisionMesh
// Address: 0x08528A50


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::(anonymous
   namespace)::soldierHack_IsLocalCoordinateOnCollisionMesh(dice::ref2::Vec3 const&,
   dice::bf::ai::AIObject*) */

bool dice::bf::ai::(anonymous_namespace)::soldierHack_IsLocalCoordinateOnCollisionMesh
               (Vec3 *param_1,AIObject *param_2)

{
  float fVar1;
  float fVar2;
  byte bVar4;
  int iVar3;
  
  iVar3 = (**(code **)(*(int *)param_2 + 0xa0))(param_2);
  if (iVar3 == 3) {
    fVar1 = *(float *)(param_1 + 4);
    fVar2 = (float)_DAT_08686c80;
  }
  else {
    iVar3 = (**(code **)(*(int *)param_2 + 0xa0))(param_2);
    if (iVar3 != 2) {
      iVar3 = (**(code **)(*(int *)param_2 + 0xa0))(param_2);
      if (iVar3 != 1) {
        return false;
      }
      fVar1 = *(float *)(param_1 + 4);
      fVar2 = (float)_DAT_086b41a8;
      bVar4 = fVar1 < fVar2 | (byte)((ushort)((ushort)(NAN(fVar1) || NAN(fVar2)) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar1 == fVar2) << 0xe) >> 8);
      goto LAB_08528ab0;
    }
    fVar1 = *(float *)(param_1 + 4);
    fVar2 = 0.0;
  }
  bVar4 = fVar2 < fVar1 | (byte)((ushort)((ushort)(NAN(fVar2) || NAN(fVar1)) << 10) >> 8) |
          (byte)((ushort)((ushort)(fVar2 == fVar1) << 0xe) >> 8);
LAB_08528ab0:
  return bVar4 == 0;
}

