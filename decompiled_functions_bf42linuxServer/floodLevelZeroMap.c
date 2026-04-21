// Original: floodLevelZeroMap
// Cleaned: floodLevelZeroMap
// Address: 0x08602B50


/* dice::bf::ai::LocalMap::floodLevelZeroMap(std::list<dice::ref2::Vec2,
   std::allocator<dice::ref2::Vec2> > const&) */

void __thiscall dice::bf::ai::LocalMap::floodLevelZeroMap(LocalMap *this,list *param_1)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  void *pvVar7;
  uint local_1a4;
  uint local_190;
  uint local_184;
  undefined4 local_174;
  LocalMap *local_170;
  uint local_16c [80];
  uint local_2c;
  void *local_28;
  
  uVar2 = MapPos::mSizeZ;
  uVar1 = MapPos::mSizeX;
  if ((int *)**(int **)param_1 != *(int **)param_1) {
    local_2c = MapPos::mSizeX * MapPos::mSizeZ;
    uVar4 = local_2c >> 5;
    if ((local_2c & 0x1f) != 0) {
      uVar4 = uVar4 + 1;
    }
    local_28 = operator_new__(uVar4 * 4);
    uVar4 = local_2c >> 5;
    if ((local_2c & 0x1f) != 0) {
      uVar4 = uVar4 + 1;
    }
    uVar5 = 0;
    if (uVar4 != 0) {
      do {
        *(undefined4 *)((int)local_28 + uVar5 * 4) = 0;
        uVar5 = uVar5 + 1;
      } while (uVar5 < uVar4);
    }
    local_170 = this;
    local_174 = 0;
    piVar3 = (int *)**(int **)param_1;
    if (piVar3 != *(int **)param_1) {
      do {
        local_184 = (uint)(longlong)ROUND((float)piVar3[3]);
        local_1a4 = (uint)(longlong)ROUND((float)piVar3[2]);
        flooder<dice::bf::ai::(anonymous_namespace)::FlooderWrapper,dice::bf::ai::(anonymous_namespace)::FlooderWrapper>
                  (local_1a4,local_184,uVar1,uVar2,(FlooderWrapper *)&local_174,
                   (FlooderWrapper *)&local_174,(BitBuffer *)&local_2c);
        piVar3 = (int *)*piVar3;
      } while (piVar3 != (int *)*(int *)param_1);
    }
    local_190 = 0;
    pvVar7 = local_28;
    if (0 < (int)uVar1) {
      do {
        iVar6 = 0;
        uVar4 = local_190;
        if (0 < (int)uVar2) {
          do {
            if ((*(uint *)((int)pvVar7 + (uVar4 >> 5) * 4) & 1 << ((byte)uVar4 & 0x1f)) == 0) {
              piVar3 = (int *)**(undefined4 **)(this + 0x3c);
              local_16c[0] = local_190;
              local_16c[1] = 0;
              local_16c[2] = iVar6;
              (**(code **)(*piVar3 + 8))(piVar3,local_16c,1,*(undefined4 **)(this + 0x3c));
              pvVar7 = local_28;
            }
            iVar6 = iVar6 + 1;
            uVar4 = uVar4 + uVar1;
          } while (iVar6 < (int)uVar2);
        }
        local_190 = local_190 + 1;
      } while ((int)local_190 < (int)uVar1);
    }
    if (pvVar7 != (void *)0x0) {
      operator_delete__(pvVar7);
    }
  }
  return;
}

