/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BundleTemplate::getRotation
 * Entry: 00197e50
 * Naming: semantic
 */


/* dice::ref2::world::BundleTemplate::getRotation(int) */

void dice::ref2::world::BundleTemplate::getRotation(int param_1)

{
  BaseVector3 *pBVar1;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> *pBVar2;
  float *pfVar3;
  int in_r4;
  uint in_r5;
  BaseMatrix4<float> *this;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_54 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_48 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_3c [60];
  
  if (((int)in_r5 < 0) || (*(uint *)(in_r4 + 0x184) <= in_r5)) {
    *(float *)param_1 = 0.0;
    *(float *)(param_1 + 4) = 0.0;
    *(float *)(param_1 + 8) = 0.0;
  }
  else {
    this = (BaseMatrix4<float> *)(*(int *)(*(int *)(in_r4 + 0x180) + in_r5 * 4) + 0x14);
    BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3();
    BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3();
    pBVar1 = (BaseVector3 *)BaseMatrix4<float>::at(this,0);
    BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator=(aBStack_54,pBVar1);
    BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3(aBStack_3c,0.0,1.0,0.0);
    pBVar1 = (BaseVector3 *)BaseMatrix4<float>::at(this,2);
    BaseVector3<float,dice::ref2::VectorTraits3<float>>::cross
              (aBStack_48,pBVar1,(BaseVector3 *)aBStack_3c);
    BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize(aBStack_48);
    dVar4 = (double)BaseVector3<float,dice::ref2::VectorTraits3<float>>::dot
                              (aBStack_54,(BaseVector3 *)aBStack_48);
    if (1.0 < dVar4) {
      dVar4 = 1.0;
    }
    if (dVar4 < -1.0) {
      dVar4 = -1.0;
    }
    dVar4 = (double)acos((float)dVar4);
    dVar4 = (double)(180.0 - (float)(dVar4 * 57.2957763671875));
    pBVar2 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
             BaseMatrix4<float>::operator[](this,0);
    pfVar3 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar2,1);
    if (*pfVar3 < 0.0) {
      dVar4 = -dVar4;
    }
    pBVar2 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
             BaseMatrix4<float>::operator[](this,2);
    pfVar3 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar2,1);
    dVar5 = (double)abs(*pfVar3);
    if (0.95 <= dVar5) {
      pBVar2 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
               BaseMatrix4<float>::operator[](this,2);
      pfVar3 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar2,1);
      dVar5 = (double)asin(*pfVar3);
      dVar5 = -dVar5;
      pBVar2 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
               BaseMatrix4<float>::operator[](this,1);
      pfVar3 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar2,2);
      dVar6 = (double)*pfVar3;
      pBVar2 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
               BaseMatrix4<float>::operator[](this,1);
      pfVar3 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar2,0);
      BaseVector3<float,dice::ref2::VectorTraits3<float>>::set(aBStack_54,*pfVar3,0.0,(float)dVar6);
      BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize(aBStack_54);
      pfVar3 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                  (aBStack_54,2);
      dVar6 = (double)acos(*pfVar3);
      dVar7 = (double)(float)(dVar5 * 57.2957763671875);
      dVar5 = (double)(float)(dVar6 * 57.2957763671875);
      if (dVar7 < 0.0) {
        dVar5 = (double)(float)(dVar5 + 180.0);
      }
      pfVar3 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                  (aBStack_54,0);
      if (*pfVar3 < 0.0) {
        dVar5 = (double)(float)(360.0 - dVar5);
      }
    }
    else {
      pBVar2 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
               BaseMatrix4<float>::operator[](this,2);
      pfVar3 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar2,1);
      dVar5 = (double)asin(*pfVar3);
      dVar5 = -dVar5;
      pBVar2 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
               BaseMatrix4<float>::operator[](this,2);
      pfVar3 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar2,2);
      dVar6 = (double)*pfVar3;
      pBVar2 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
               BaseMatrix4<float>::operator[](this,2);
      pfVar3 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar2,0);
      BaseVector3<float,dice::ref2::VectorTraits3<float>>::set(aBStack_54,*pfVar3,0.0,(float)dVar6);
      BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize(aBStack_54);
      pfVar3 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                  (aBStack_54,2);
      dVar6 = (double)acos(*pfVar3);
      dVar7 = (double)(float)(dVar5 * 57.2957763671875);
      dVar5 = (double)(float)(dVar6 * 57.2957763671875);
      pfVar3 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                  (aBStack_54,0);
      if (*pfVar3 < 0.0) {
        dVar5 = (double)(float)(360.0 - dVar5);
      }
    }
    if (180.0 < dVar5) {
      dVar5 = (double)(float)(dVar5 - 360.0);
    }
    if (dVar5 < -180.0) {
      dVar5 = (double)(float)(dVar5 + 360.0);
    }
    BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3
              ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_60,(float)dVar5,
               (float)dVar7,(float)dVar4);
    *(undefined4 *)param_1 = local_60;
    *(undefined4 *)(param_1 + 4) = local_5c;
    *(undefined4 *)(param_1 + 8) = local_58;
  }
  return;
}


