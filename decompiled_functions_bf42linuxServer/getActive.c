// Original: getActive
// Cleaned: getActive
// Address: 0x0816AE40


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::BFSpawnPoint::getActive(bool, int) */

undefined4 __thiscall dice::bf::BFSpawnPoint::getActive(BFSpawnPoint *this,bool param_1,int param_2)

{
  float fVar1;
  float fVar2;
  char cVar3;
  int *piVar4;
  int *piVar5;
  float *pfVar6;
  int iVar7;
  Pos3 *pPVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  ushort uVar12;
  longdouble lVar13;
  longdouble lVar14;
  float fVar15;
  bool bVar16;
  IPlayerControlObject **ppIVar17;
  bool bVar18;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  if (this[0x13c] == (BFSpawnPoint)0x0) {
    return 0;
  }
  iVar9 = *(int *)(this + 0x4c);
  piVar4 = (int *)0x0;
  if (this != (BFSpawnPoint *)0x0) {
    piVar4 = (int *)(**(code **)(*(int *)this + 8))(this,ref2::world::IID_ICompositeObject);
  }
  while (piVar4 != (int *)0x0) {
    piVar5 = (int *)(**(code **)(*piVar4 + 0x28))(piVar4,0xc4a4,0xc4a4,piVar4);
    if (piVar5 != (int *)0x0) goto LAB_0816aec2;
    piVar5 = (int *)piVar4[0x14];
    piVar4 = (int *)0x0;
    if (piVar5 != (int *)0x0) {
      piVar4 = (int *)(**(code **)(*piVar5 + 8))(piVar5,ref2::world::IID_ICompositeObject,0,0);
    }
  }
  piVar5 = (int *)0x0;
LAB_0816aec2:
  if ((piVar5 != (int *)0x0) && (cVar3 = (**(code **)(*piVar5 + 0xcc))(piVar5), cVar3 != '\0')) {
    return 0;
  }
  pfVar6 = (float *)(**(code **)(*(int *)this + 0x38))(this);
  fVar15 = *pfVar6;
  iVar7 = (**(code **)(*(int *)this + 0x38))(this);
  fVar1 = *(float *)(iVar7 + 8);
  cVar3 = (**(code **)(*game + 0xbc))(game);
  if (cVar3 == '\0') {
    local_20 = 0.0;
    local_1c = 0.0;
    lVar13 = (longdouble)(**(code **)(*ref2::geom::terrainBase + 0xc))(ref2::geom::terrainBase);
    local_18 = (float)lVar13;
    lVar13 = (longdouble)(**(code **)(*ref2::geom::terrainBase + 0x10))(ref2::geom::terrainBase);
    local_14 = (float)lVar13;
  }
  else {
    (**(code **)(*game + 0xc4))(game,&local_20,&local_1c,&local_18,&local_14);
    local_18 = local_20 + local_18;
    local_14 = local_1c + local_14;
  }
  piVar4 = (int *)(**(code **)(*game + 8))(game,IID_IGameServer,piVar4,piVar4);
  if (fVar15 < local_20) {
    return 0;
  }
  if (fVar1 < local_1c) {
    return 0;
  }
  if (local_18 < fVar15) {
    return 0;
  }
  uVar12 = (ushort)(fVar1 < local_14) << 8 | (ushort)(NAN(fVar1) || NAN(local_14)) << 10 |
           (ushort)(fVar1 == local_14) << 0xe;
  if ((char)(uVar12 >> 8) == '\0') {
    return 0;
  }
  if (piVar4 != (int *)0x0) {
    uVar10 = (**(code **)(*ref2::geom::terrainBase + 0x4c))
                       (ref2::geom::terrainBase,fVar15,fVar1,uVar12);
    uVar11 = (**(code **)(*piVar4 + 0x2c0))(piVar4);
    if (uVar10 == (uVar11 & 0xff)) {
      return 0;
    }
  }
  fVar2 = *(float *)(iVar9 + 0x164);
  if ((byte)(fVar2 < _DAT_086648ec |
             (byte)((ushort)((ushort)(NAN(fVar2) || NAN(_DAT_086648ec)) << 10) >> 8) |
            (byte)((ushort)((ushort)(fVar2 == _DAT_086648ec) << 0xe) >> 8)) != 0x40) {
    iVar7 = (**(code **)(*(int *)this + 0x38))(this);
    fVar2 = *(float *)(iVar7 + 4);
    lVar13 = (longdouble)
             (**(code **)(*ref2::geom::terrainBase + 0x44))(ref2::geom::terrainBase,fVar15,fVar1);
    lVar14 = (longdouble)
             (**(code **)(*ref2::geom::terrainBase + 0x5c))(ref2::geom::terrainBase,fVar15,fVar1);
    if (lVar14 <= (longdouble)(float)lVar13) {
      lVar14 = (longdouble)(float)lVar13;
    }
    if ((float)((longdouble)fVar2 - lVar14) < *(float *)(iVar9 + 0x164)) {
      return 0;
    }
  }
  if ((*(char *)(iVar9 + 0x162) == '\0') || (!param_1)) {
    if (*(char *)(iVar9 + 0x161) == '\0') {
      return 1;
    }
    if (!param_1) {
      fVar15 = 5.0;
      goto LAB_0816b012;
    }
  }
  fVar15 = 15.0;
LAB_0816b012:
  bVar18 = false;
  ppIVar17 = (IPlayerControlObject **)0x0;
  bVar16 = false;
  pPVar8 = (Pos3 *)(**(code **)(*(int *)this + 0x38))(this);
  iVar9 = ref2::world::BFfindEntryPoint(pPVar8,fVar15,param_2,bVar16,ppIVar17,bVar18);
  if (iVar9 != 0) {
    return 1;
  }
  return 0;
}

