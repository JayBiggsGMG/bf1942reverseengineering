/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectSpawner::spawnObject
 * Entry: 00151994
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x00151f70) */
/* dice::ref2::world::ObjectSpawner::spawnObject() */

ulonglong __thiscall dice::ref2::world::ObjectSpawner::spawnObject(ObjectSpawner *this)

{
  uint uVar1;
  float *pfVar2;
  BaseMatrix4<float> *this_00;
  BaseVector3 *pBVar3;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> *pBVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  undefined1 uVar9;
  char cVar10;
  ulonglong uVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  uint local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_78 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_6c [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_60 [96];
  
  std::
  __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
  ::find<unsigned_int>(&local_ac);
  uVar11 = 0xffffffffffffffff;
  uVar1 = Metrowerks::details::
          compressed_pair_imp<std::allocator<std::__tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>::node>,std::__tree_anchor<std::allocator<std::pair<unsigned_int_const,unsigned_long>>>,1>
          ::second();
  if (local_ac != uVar1) {
    pfVar2 = (float *)(**(code **)(*(int *)this + 0x30))(this);
    local_a8 = *pfVar2 + *(float *)(this + 0x158);
    local_a4 = pfVar2[1] + *(float *)(this + 0x15c);
    local_a0 = pfVar2[2] + *(float *)(this + 0x160);
    local_9c = local_a8;
    local_98 = local_a4;
    local_94 = local_a0;
    this_00 = (BaseMatrix4<float> *)(**(code **)(*(int *)this + 0x38))(this);
    BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3();
    BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3();
    pBVar3 = (BaseVector3 *)BaseMatrix4<float>::at(this_00,0);
    BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator=(aBStack_78,pBVar3);
    BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3(aBStack_60,0.0,1.0,0.0);
    pBVar3 = (BaseVector3 *)BaseMatrix4<float>::at(this_00,2);
    BaseVector3<float,dice::ref2::VectorTraits3<float>>::cross
              (aBStack_6c,pBVar3,(BaseVector3 *)aBStack_60);
    BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize(aBStack_6c);
    dVar12 = (double)BaseVector3<float,dice::ref2::VectorTraits3<float>>::dot
                               (aBStack_78,(BaseVector3 *)aBStack_6c);
    if (1.0 < dVar12) {
      dVar12 = 1.0;
    }
    if (dVar12 < -1.0) {
      dVar12 = -1.0;
    }
    dVar12 = (double)acos((float)dVar12);
    dVar12 = (double)(180.0 - (float)(dVar12 * 57.2957763671875));
    pBVar4 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
             BaseMatrix4<float>::operator[](this_00,0);
    pfVar2 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar4,1);
    if (*pfVar2 < 0.0) {
      dVar12 = -dVar12;
    }
    pBVar4 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
             BaseMatrix4<float>::operator[](this_00,2);
    pfVar2 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar4,1);
    dVar13 = (double)abs(*pfVar2);
    if (0.95 <= dVar13) {
      pBVar4 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
               BaseMatrix4<float>::operator[](this_00,2);
      pfVar2 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar4,1);
      dVar13 = (double)asin(*pfVar2);
      dVar13 = -dVar13;
      pBVar4 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
               BaseMatrix4<float>::operator[](this_00,1);
      pfVar2 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar4,2);
      dVar14 = (double)*pfVar2;
      pBVar4 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
               BaseMatrix4<float>::operator[](this_00,1);
      pfVar2 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar4,0);
      BaseVector3<float,dice::ref2::VectorTraits3<float>>::set(aBStack_78,*pfVar2,0.0,(float)dVar14)
      ;
      BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize(aBStack_78);
      pfVar2 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                  (aBStack_78,2);
      dVar14 = (double)acos(*pfVar2);
      dVar15 = (double)(float)(dVar13 * 57.2957763671875);
      dVar13 = (double)(float)(dVar14 * 57.2957763671875);
      if (dVar15 < 0.0) {
        dVar13 = (double)(float)(dVar13 + 180.0);
      }
      pfVar2 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                  (aBStack_78,0);
      if (*pfVar2 < 0.0) {
        dVar13 = (double)(float)(360.0 - dVar13);
      }
    }
    else {
      pBVar4 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
               BaseMatrix4<float>::operator[](this_00,2);
      pfVar2 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar4,1);
      dVar13 = (double)asin(*pfVar2);
      dVar13 = -dVar13;
      pBVar4 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
               BaseMatrix4<float>::operator[](this_00,2);
      pfVar2 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar4,2);
      dVar14 = (double)*pfVar2;
      pBVar4 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
               BaseMatrix4<float>::operator[](this_00,2);
      pfVar2 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar4,0);
      BaseVector3<float,dice::ref2::VectorTraits3<float>>::set(aBStack_78,*pfVar2,0.0,(float)dVar14)
      ;
      BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize(aBStack_78);
      pfVar2 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                  (aBStack_78,2);
      dVar14 = (double)acos(*pfVar2);
      dVar15 = (double)(float)(dVar13 * 57.2957763671875);
      dVar13 = (double)(float)(dVar14 * 57.2957763671875);
      pfVar2 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                  (aBStack_78,0);
      if (*pfVar2 < 0.0) {
        dVar13 = (double)(float)(360.0 - dVar13);
      }
    }
    if (180.0 < dVar13) {
      dVar13 = (double)(float)(dVar13 - 360.0);
    }
    if (dVar13 < -180.0) {
      dVar13 = (double)(float)(dVar13 + 360.0);
    }
    BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3
              ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_84,(float)dVar13,
               (float)dVar15,(float)dVar12);
    local_90 = local_84;
    local_8c = local_80;
    local_88 = local_7c;
    piVar5 = (int *)(**(code **)(*bf::game + 0x50))
                              (bf::game,*(undefined4 *)(local_ac + 0x10),local_a8,local_a4,local_a0)
    ;
    if (piVar5 != (int *)0x0) {
      if (0 < *(int *)(this + 0x150)) {
        *(int *)(this + 0x150) = *(int *)(this + 0x150) + -1;
      }
      if (piVar5 == (int *)0x0) {
        iVar6 = 0;
      }
      else {
        iVar6 = (**(code **)(*piVar5 + 8))(piVar5,&DAT_0000c378);
      }
      uVar11 = (ulonglong)*(uint *)(iVar6 + 0x48);
      calcSpawnDelay(this);
      if (piVar5 == (int *)0x0) {
        piVar7 = (int *)0x0;
      }
      else {
        piVar7 = (int *)(**(code **)(*piVar5 + 8))(piVar5,&DAT_0000c378);
      }
      while (piVar7 != (int *)0x0) {
        piVar8 = (int *)(**(code **)(*piVar7 + 8))(piVar7,&DAT_0000c4c5);
        if (piVar8 != (int *)0x0) goto LAB_00151ea0;
        piVar7 = (int *)piVar7[0x14];
        if (piVar7 == (int *)0x0) {
          piVar7 = (int *)0x0;
        }
        else {
          piVar7 = (int *)(**(code **)(*piVar7 + 8))(piVar7,&DAT_0000c378);
        }
      }
      piVar8 = (int *)0x0;
LAB_00151ea0:
      if (piVar8 != (int *)0x0) {
        (**(code **)(*piVar8 + 0x84))(piVar8,*(undefined4 *)(this + 0x48));
        (**(code **)(*piVar8 + 0x80))((double)*(float *)(*(int *)(this + 0x110) + 0x19c),piVar8);
        if (*(char *)(*(int *)(this + 0x110) + 0x1cd) != '\0') {
          (**(code **)(*piVar8 + 0x6c))(piVar8,*(undefined4 *)(this + 0x13c));
          piVar7 = piVar8;
          if (piVar8 != (int *)0x0) {
            piVar7 = piVar8 + -0x43;
          }
          piVar7 = (int *)piVar7[0x16];
          if (piVar7 != (int *)0x0) {
            (**(code **)(*piVar7 + 0x24))(piVar7,*(undefined4 *)(this + 0x13c));
          }
        }
        if (*(char *)(*(int *)(this + 0x110) + 0x1cc) != '\0') {
          (**(code **)(*piVar8 + 0x8c))(piVar8,1);
          piVar7 = (int *)getRootParent((ICompositeObject *)this);
          if (piVar7 != (int *)0x0) {
            piVar7 = (int *)(**(code **)(*piVar7 + 8))(piVar7,&DAT_0000c378);
            while (piVar7 != (int *)0x0) {
              piVar8 = (int *)(**(code **)(*piVar7 + 8))(piVar7,&DAT_0000c4c5);
              if (piVar8 != (int *)0x0) goto LAB_00151ff0;
              piVar7 = (int *)piVar7[0x14];
              if (piVar7 == (int *)0x0) {
                piVar7 = (int *)0x0;
              }
              else {
                piVar7 = (int *)(**(code **)(*piVar7 + 8))(piVar7,&DAT_0000c378);
              }
            }
            piVar8 = (int *)0x0;
LAB_00151ff0:
            if (piVar8 != (int *)0x0) {
              uVar9 = (**(code **)(*piVar8 + 0x74))();
              *(undefined1 *)((int)piVar5 + 0x10a) = uVar9;
            }
          }
        }
      }
      cVar10 = getHasUseButton(this);
      if ((cVar10 != '\0') &&
         (piVar5 = (int *)(**(code **)(*bf::game + 8))(bf::game,0x1d4c1), piVar5 != (int *)0x0)) {
        (**(code **)(*piVar5 + 400))(piVar5,*(undefined4 *)(this + 0x48));
      }
    }
  }
  this[0x16c] = *(ObjectSpawner *)(*(int *)(this + 0x110) + 0x1cc);
  return uVar11;
}


