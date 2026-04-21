/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::spawnObject
 * Entry: 003e5cc0
 * Naming: semantic
 */


/* dice::bf::GameServer::spawnObject(std::string const&) */

undefined8 __thiscall dice::bf::GameServer::spawnObject(GameServer *this,string *param_1)

{
  int iVar1;
  int iVar3;
  char cVar8;
  undefined8 uVar2;
  int *piVar4;
  BaseVector3 *pBVar5;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> *pBVar6;
  float *pfVar7;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> local_b8 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_ac [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_a0 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_94 [12];
  BaseMatrix4<float> aBStack_88 [48];
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  
  iVar3 = (**(code **)(*ref2::world::playerManager + 0x2c))();
  iVar1 = *(int *)(iVar3 + 8);
  piVar4 = (int *)0x0;
  while( true ) {
    if (iVar1 == iVar3 + 4) break;
    piVar4 = *(int **)(iVar1 + 8);
    cVar8 = (**(code **)(*piVar4 + 0x54))(piVar4);
    if (cVar8 == '\0') break;
    iVar1 = *(int *)(iVar1 + 4);
  }
  if (iVar1 == iVar3 + 4) {
    uVar2 = 0;
  }
  else {
    piVar4 = (int *)(**(code **)(*piVar4 + 0x38))(piVar4);
    if (piVar4 == (int *)0x0) {
      uVar2 = 0;
    }
    else {
      (**(code **)(*piVar4 + 0xc))(0);
      ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3();
      ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3();
      pBVar5 = (BaseVector3 *)ref2::BaseMatrix4<float>::at(aBStack_88,0);
      ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator=(aBStack_ac,pBVar5);
      ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3(aBStack_94,0.0,1.0,0.0)
      ;
      pBVar5 = (BaseVector3 *)ref2::BaseMatrix4<float>::at(aBStack_88,2);
      ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::cross
                (aBStack_a0,pBVar5,(BaseVector3 *)aBStack_94);
      ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize(aBStack_a0);
      dVar9 = (double)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::dot
                                (aBStack_ac,(BaseVector3 *)aBStack_a0);
      if (1.0 < dVar9) {
        dVar9 = 1.0;
      }
      if (dVar9 < -1.0) {
        dVar9 = -1.0;
      }
      dVar9 = (double)ref2::acos((float)dVar9);
      dVar9 = (double)(180.0 - (float)(dVar9 * 57.2957763671875));
      pBVar6 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
               ref2::BaseMatrix4<float>::operator[](aBStack_88,0);
      pfVar7 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                  (pBVar6,1);
      if (*pfVar7 < 0.0) {
        dVar9 = -dVar9;
      }
      pBVar6 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
               ref2::BaseMatrix4<float>::operator[](aBStack_88,2);
      pfVar7 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                  (pBVar6,1);
      dVar10 = (double)ref2::abs(*pfVar7);
      if (0.95 <= dVar10) {
        pBVar6 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                 ref2::BaseMatrix4<float>::operator[](aBStack_88,2);
        pfVar7 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                    (pBVar6,1);
        dVar10 = (double)ref2::asin(*pfVar7);
        dVar10 = -dVar10;
        pBVar6 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                 ref2::BaseMatrix4<float>::operator[](aBStack_88,1);
        pfVar7 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                    (pBVar6,2);
        dVar11 = (double)*pfVar7;
        pBVar6 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                 ref2::BaseMatrix4<float>::operator[](aBStack_88,1);
        pfVar7 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                    (pBVar6,0);
        ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
                  (aBStack_ac,*pfVar7,0.0,(float)dVar11);
        ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize(aBStack_ac);
        pfVar7 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                    (aBStack_ac,2);
        dVar11 = (double)ref2::acos(*pfVar7);
        dVar12 = (double)(float)(dVar10 * 57.2957763671875);
        dVar10 = (double)(float)(dVar11 * 57.2957763671875);
        if (dVar12 < 0.0) {
          dVar10 = (double)(float)(dVar10 + 180.0);
        }
        pfVar7 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                    (aBStack_ac,0);
        if (*pfVar7 < 0.0) {
          dVar10 = (double)(float)(360.0 - dVar10);
        }
      }
      else {
        pBVar6 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                 ref2::BaseMatrix4<float>::operator[](aBStack_88,2);
        pfVar7 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                    (pBVar6,1);
        dVar10 = (double)ref2::asin(*pfVar7);
        dVar10 = -dVar10;
        pBVar6 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                 ref2::BaseMatrix4<float>::operator[](aBStack_88,2);
        pfVar7 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                    (pBVar6,2);
        dVar11 = (double)*pfVar7;
        pBVar6 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                 ref2::BaseMatrix4<float>::operator[](aBStack_88,2);
        pfVar7 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                    (pBVar6,0);
        ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::set
                  (aBStack_ac,*pfVar7,0.0,(float)dVar11);
        ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize(aBStack_ac);
        pfVar7 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                    (aBStack_ac,2);
        dVar11 = (double)ref2::acos(*pfVar7);
        dVar12 = (double)(float)(dVar10 * 57.2957763671875);
        dVar10 = (double)(float)(dVar11 * 57.2957763671875);
        pfVar7 = (float *)ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                    (aBStack_ac,0);
        if (*pfVar7 < 0.0) {
          dVar10 = (double)(float)(360.0 - dVar10);
        }
      }
      if (180.0 < dVar10) {
        dVar10 = (double)(float)(dVar10 - 360.0);
      }
      if (dVar10 < -180.0) {
        dVar10 = (double)(float)(dVar10 + 360.0);
      }
      ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3
                (local_b8,(float)dVar10,(float)dVar12,(float)dVar9);
      uVar2 = (**(code **)(*(int *)this + 0x48))(this,param_1,local_58,local_54,local_50);
    }
  }
  return uVar2;
}


