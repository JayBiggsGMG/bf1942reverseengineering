/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::getRotation
 * Entry: 008343c8
 * Naming: semantic
 */


/* dice::ref2::world::getRotation(dice::ref2::world::IObject*) */

void __thiscall dice::ref2::world::getRotation(world *this,IObject *param_1)

{
  int *piVar1;
  BaseMatrix4<float> *this_00;
  BaseVector3 *pBVar2;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> *pBVar3;
  float *pfVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_54 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_48 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_3c [60];
  
  if (param_1 == (IObject *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)(**(code **)(*(int *)param_1 + 8))(param_1,&DAT_0000c378);
  }
  if ((piVar1 == (int *)0x0) || (piVar1[0x14] == 0)) {
    this_00 = (BaseMatrix4<float> *)(**(code **)(*(int *)param_1 + 0x38))(param_1);
  }
  else {
    this_00 = (BaseMatrix4<float> *)(**(code **)(*piVar1 + 0x6c))();
  }
  BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3();
  BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3();
  pBVar2 = (BaseVector3 *)BaseMatrix4<float>::at(this_00,0);
  BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator=(aBStack_54,pBVar2);
  BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3(aBStack_3c,0.0,1.0,0.0);
  pBVar2 = (BaseVector3 *)BaseMatrix4<float>::at(this_00,2);
  BaseVector3<float,dice::ref2::VectorTraits3<float>>::cross
            (aBStack_48,pBVar2,(BaseVector3 *)aBStack_3c);
  BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize(aBStack_48);
  dVar5 = (double)BaseVector3<float,dice::ref2::VectorTraits3<float>>::dot
                            (aBStack_54,(BaseVector3 *)aBStack_48);
  if (1.0 < dVar5) {
    dVar5 = 1.0;
  }
  if (dVar5 < -1.0) {
    dVar5 = -1.0;
  }
  dVar5 = (double)acos((float)dVar5);
  dVar5 = (double)(180.0 - (float)(dVar5 * 57.2957763671875));
  pBVar3 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
           BaseMatrix4<float>::operator[](this_00,0);
  pfVar4 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar3,1);
  if (*pfVar4 < 0.0) {
    dVar5 = -dVar5;
  }
  pBVar3 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
           BaseMatrix4<float>::operator[](this_00,2);
  pfVar4 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar3,1);
  dVar6 = (double)abs(*pfVar4);
  if (0.95 <= dVar6) {
    pBVar3 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
             BaseMatrix4<float>::operator[](this_00,2);
    pfVar4 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar3,1);
    dVar6 = (double)asin(*pfVar4);
    dVar6 = -dVar6;
    pBVar3 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
             BaseMatrix4<float>::operator[](this_00,1);
    pfVar4 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar3,2);
    dVar7 = (double)*pfVar4;
    pBVar3 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
             BaseMatrix4<float>::operator[](this_00,1);
    pfVar4 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar3,0);
    BaseVector3<float,dice::ref2::VectorTraits3<float>>::set(aBStack_54,*pfVar4,0.0,(float)dVar7);
    BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize(aBStack_54);
    pfVar4 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](aBStack_54,2);
    dVar7 = (double)acos(*pfVar4);
    dVar8 = (double)(float)(dVar6 * 57.2957763671875);
    dVar6 = (double)(float)(dVar7 * 57.2957763671875);
    if (dVar8 < 0.0) {
      dVar6 = (double)(float)(dVar6 + 180.0);
    }
    pfVar4 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](aBStack_54,0);
    if (*pfVar4 < 0.0) {
      dVar6 = (double)(float)(360.0 - dVar6);
    }
  }
  else {
    pBVar3 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
             BaseMatrix4<float>::operator[](this_00,2);
    pfVar4 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar3,1);
    dVar6 = (double)asin(*pfVar4);
    dVar6 = -dVar6;
    pBVar3 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
             BaseMatrix4<float>::operator[](this_00,2);
    pfVar4 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar3,2);
    dVar7 = (double)*pfVar4;
    pBVar3 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
             BaseMatrix4<float>::operator[](this_00,2);
    pfVar4 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](pBVar3,0);
    BaseVector3<float,dice::ref2::VectorTraits3<float>>::set(aBStack_54,*pfVar4,0.0,(float)dVar7);
    BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize(aBStack_54);
    pfVar4 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](aBStack_54,2);
    dVar7 = (double)acos(*pfVar4);
    dVar8 = (double)(float)(dVar6 * 57.2957763671875);
    dVar6 = (double)(float)(dVar7 * 57.2957763671875);
    pfVar4 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](aBStack_54,0);
    if (*pfVar4 < 0.0) {
      dVar6 = (double)(float)(360.0 - dVar6);
    }
  }
  if (180.0 < dVar6) {
    dVar6 = (double)(float)(dVar6 - 360.0);
  }
  if (dVar6 < -180.0) {
    dVar6 = (double)(float)(dVar6 + 360.0);
  }
  BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3
            ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_60,(float)dVar6,
             (float)dVar8,(float)dVar5);
  *(undefined4 *)this = local_60;
  *(undefined4 *)(this + 4) = local_5c;
  *(undefined4 *)(this + 8) = local_58;
  return;
}


