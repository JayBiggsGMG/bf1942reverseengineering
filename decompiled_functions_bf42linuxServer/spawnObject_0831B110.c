// Original: spawnObject
// Cleaned: spawnObject
// Address: 0x0831B110


/* dice::ref2::world::ObjectSpawner::spawnObject() */

undefined4 __thiscall dice::ref2::world::ObjectSpawner::spawnObject(ObjectSpawner *this)

{
  int *piVar1;
  float fVar2;
  ObjectSpawner *pOVar3;
  uint uVar4;
  char cVar5;
  undefined1 uVar6;
  BaseMatrix4 *pBVar7;
  float *pfVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  ObjectSpawner *pOVar13;
  undefined4 extraout_ECX;
  undefined4 *puVar14;
  undefined4 local_74;
  undefined4 local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_5c;
  float local_58;
  float local_54;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  uint local_2c [7];
  
  pOVar13 = this + 0x13c;
  local_70 = *(undefined4 *)(this + 0x134);
  puVar14 = &local_70;
  std::
  _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::ref2::world::IObjectTemplate_const*>,std::_Select1st<std::pair<unsigned_int_const,dice::ref2::world::IObjectTemplate_const*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::world::IObjectTemplate_const*>>>
  ::find(local_2c);
  uVar4 = local_2c[0];
  local_74 = 0xffffffff;
  if (local_2c[0] != *(uint *)(this + 0x13c)) {
    local_2c[0] = *(uint *)(this + 0x13c);
    pBVar7 = (BaseMatrix4 *)(**(code **)(*(int *)this + 0x40))(this,pOVar13,puVar14);
    getRotation<float>((ref2 *)&local_4c,pBVar7);
    local_3c = local_4c;
    local_38 = local_48;
    local_34 = local_44;
    pfVar8 = (float *)(**(code **)(*(int *)this + 0x38))(this);
    local_6c = *(float *)(this + 0x150) + *pfVar8;
    fVar2 = *(float *)(this + 0x154) + pfVar8[1];
    local_64 = *(float *)(this + 0x158) + pfVar8[2];
    local_68 = fVar2;
    local_5c = local_6c;
    local_58 = fVar2;
    local_54 = local_64;
    piVar9 = (int *)(**(code **)(*bf::game + 0x50))
                              (bf::game,*(undefined4 *)(uVar4 + 0x14),local_6c,fVar2,local_64,
                               local_3c,local_38,local_34);
    if (piVar9 != (int *)0x0) {
      if (0 < *(int *)(this + 0x148)) {
        *(int *)(this + 0x148) = *(int *)(this + 0x148) + -1;
      }
      iVar10 = (**(code **)(*piVar9 + 8))(piVar9,IID_IPlayerObject,fVar2,fVar2);
      local_74 = *(undefined4 *)(iVar10 + 0x48);
      calcSpawnDelay(this);
      piVar11 = (int *)(**(code **)(*piVar9 + 8))(piVar9,IID_ICompositeObject);
      pOVar13 = this;
      while (pOVar3 = IID_IPlayerControlObject, piVar12 = piVar11, IID_IPlayerControlObject = pOVar3
            , piVar12 != (int *)0x0) {
        piVar11 = (int *)(**(code **)(*piVar12 + 8))(piVar12,pOVar3,piVar12,piVar12);
        pOVar13 = pOVar3;
        if (piVar11 != (int *)0x0) goto LAB_0831b2cd;
        piVar1 = (int *)piVar12[0x14];
        piVar11 = (int *)0x0;
        if (piVar1 != (int *)0x0) {
          piVar11 = (int *)(**(code **)(*piVar1 + 8))(piVar1,IID_ICompositeObject,piVar12,piVar12);
        }
      }
      piVar11 = (int *)0x0;
LAB_0831b2cd:
      if (piVar11 != (int *)0x0) {
        (**(code **)(*piVar11 + 0x84))(piVar11,*(undefined4 *)(this + 0x48),pOVar13,pOVar13);
        pOVar13 = *(ObjectSpawner **)(*(int *)(this + 0x108) + 0x154);
        (**(code **)(*piVar11 + 0x80))(piVar11,pOVar13);
        iVar10 = *(int *)(this + 0x108);
        if (*(char *)(iVar10 + 0x185) != '\0') {
          (**(code **)(*piVar11 + 0x6c))
                    (piVar11,*(undefined4 *)(this + 0x134),extraout_ECX,extraout_ECX);
          piVar12 = (int *)piVar11[-0x2b];
          if (piVar12 == (int *)0x0) {
            iVar10 = *(int *)(this + 0x108);
          }
          else {
            (**(code **)(*piVar12 + 0x24))(piVar12,*(undefined4 *)(this + 0x134),pOVar13,pOVar13);
            iVar10 = *(int *)(this + 0x108);
          }
        }
        if (*(char *)(iVar10 + 0x184) != '\0') {
          (**(code **)(*piVar11 + 0x8c))(piVar11,1,iVar10,iVar10);
          piVar12 = (int *)getRootParent((ICompositeObject *)this);
          pOVar13 = this;
          if (piVar12 != (int *)0x0) {
            piVar12 = (int *)(**(code **)(*piVar12 + 8))
                                       (piVar12,IID_ICompositeObject,piVar11,piVar11);
            while (pOVar3 = IID_IPlayerControlObject, piVar11 = piVar12,
                  IID_IPlayerControlObject = pOVar3, piVar11 != (int *)0x0) {
              piVar12 = (int *)(**(code **)(*piVar11 + 8))(piVar11,pOVar3,piVar11,piVar11);
              pOVar13 = pOVar3;
              if (piVar12 != (int *)0x0) goto LAB_0831b3e9;
              piVar1 = (int *)piVar11[0x14];
              piVar12 = (int *)0x0;
              if (piVar1 != (int *)0x0) {
                piVar12 = (int *)(**(code **)(*piVar1 + 8))
                                           (piVar1,IID_ICompositeObject,piVar11,piVar11);
              }
            }
            piVar12 = (int *)0x0;
LAB_0831b3e9:
            if (piVar12 != (int *)0x0) {
              uVar6 = (**(code **)(*piVar12 + 0x74))(piVar12);
              *(undefined1 *)((int)piVar9 + 0x102) = uVar6;
            }
          }
        }
      }
      cVar5 = getHasUseButton(this);
      if ((cVar5 != '\0') &&
         (piVar9 = (int *)(**(code **)(*bf::game + 8))(bf::game,bf::IID_IGameServer,pOVar13,pOVar13)
         , piVar9 != (int *)0x0)) {
        (**(code **)(*piVar9 + 400))(piVar9,*(undefined4 *)(this + 0x48),piVar11,piVar11);
      }
    }
  }
  this[0x164] = *(ObjectSpawner *)(*(int *)(this + 0x108) + 0x184);
  return local_74;
}

