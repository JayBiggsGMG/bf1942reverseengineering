/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BCompositeObject<dice::ref2::world::ICompositeObject>::getAbsoluteTransformation
 * Entry: 00830ab8
 * Naming: semantic
 */


/* dice::ref2::world::BCompositeObject<dice::ref2::world::ICompositeObject>::getAbsoluteTransformation()
   const */

longlong __thiscall
dice::ref2::world::BCompositeObject<dice::ref2::world::ICompositeObject>::getAbsoluteTransformation
          (BCompositeObject<dice::ref2::world::ICompositeObject> *this)

{
  BaseVector4<float,dice::ref2::VectorTraits4<float>> *this_00;
  BaseVector4<float,dice::ref2::VectorTraits4<float>> *this_01;
  float *pfVar1;
  BaseVector4<float,dice::ref2::VectorTraits4<float>> *this_02;
  BaseVector4<float,dice::ref2::VectorTraits4<float>> *this_03;
  BaseVector4<float,dice::ref2::VectorTraits4<float>> *this_04;
  double dVar2;
  double dVar3;
  
  if ((*(uint *)(this + 4) & 0x110000) == 0x100000) {
    this_01 = (BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
              (**(code **)(**(int **)(this + 0x50) + 0x38))();
    this_00 = *(BaseVector4<float,dice::ref2::VectorTraits4<float>> **)(this + 0xe4);
    pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (this_01 + 0x10,0);
    dVar2 = (double)*pfVar1;
    pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_00,1);
    dVar3 = (double)(float)((double)*pfVar1 * dVar2);
    pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_01,0);
    dVar2 = (double)*pfVar1;
    pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_00,0);
    dVar3 = (double)(float)((double)*pfVar1 * dVar2 + dVar3);
    pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (this_01 + 0x20,0);
    dVar2 = (double)*pfVar1;
    pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_00,2);
    dVar2 = (double)(float)((double)*pfVar1 * dVar2 + dVar3);
    pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                 (this + 0x74),0);
    *pfVar1 = (float)dVar2;
    this_02 = (BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(this + 0x84);
    pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (this_01 + 0x10,0);
    dVar2 = (double)*pfVar1;
    pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (this_00 + 0x10,1);
    dVar3 = (double)(float)((double)*pfVar1 * dVar2);
    pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_01,0);
    dVar2 = (double)*pfVar1;
    pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (this_00 + 0x10,0);
    dVar3 = (double)(float)((double)*pfVar1 * dVar2 + dVar3);
    pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (this_01 + 0x20,0);
    dVar2 = (double)*pfVar1;
    pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (this_00 + 0x10,2);
    dVar2 = (double)(float)((double)*pfVar1 * dVar2 + dVar3);
    pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_02,0);
    *pfVar1 = (float)dVar2;
    this_03 = (BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(this + 0x94);
    pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (this_01 + 0x10,0);
    dVar2 = (double)*pfVar1;
    pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (this_00 + 0x20,1);
    dVar3 = (double)(float)((double)*pfVar1 * dVar2);
    pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_01,0);
    dVar2 = (double)*pfVar1;
    pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (this_00 + 0x20,0);
    dVar3 = (double)(float)((double)*pfVar1 * dVar2 + dVar3);
    pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (this_01 + 0x20,0);
    dVar2 = (double)*pfVar1;
    pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (this_00 + 0x20,2);
    dVar2 = (double)(float)((double)*pfVar1 * dVar2 + dVar3);
    pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_03,0);
    *pfVar1 = (float)dVar2;
    this_04 = (BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(this + 0xa4);
    pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (this_01 + 0x10,0);
    dVar2 = (double)*pfVar1;
    pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (this_00 + 0x30,1);
    dVar3 = (double)(float)((double)*pfVar1 * dVar2);
    pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_01,0);
    dVar2 = (double)*pfVar1;
    pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (this_00 + 0x30,0);
    dVar3 = (double)(float)((double)*pfVar1 * dVar2 + dVar3);
    pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (this_01 + 0x20,0);
    dVar2 = (double)*pfVar1;
    pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (this_00 + 0x30,2);
    dVar2 = (double)(float)((double)*pfVar1 * dVar2 + dVar3);
    pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (this_01 + 0x30,0);
    dVar2 = (double)(float)((double)*pfVar1 + dVar2);
    pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_04,0);
    *pfVar1 = (float)dVar2;
    pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (this_01 + 0x10,1);
    dVar2 = (double)*pfVar1;
    pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_00,1);
    dVar3 = (double)(float)((double)*pfVar1 * dVar2);
    pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_01,1);
    dVar2 = (double)*pfVar1;
    pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_00,0);
    dVar3 = (double)(float)((double)*pfVar1 * dVar2 + dVar3);
    pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (this_01 + 0x20,1);
    dVar2 = (double)*pfVar1;
    pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_00,2);
    dVar2 = (double)(float)((double)*pfVar1 * dVar2 + dVar3);
    pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                 (this + 0x74),1);
    *pfVar1 = (float)dVar2;
    pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (this_01 + 0x10,1);
    dVar2 = (double)*pfVar1;
    pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (this_00 + 0x10,1);
    dVar3 = (double)(float)((double)*pfVar1 * dVar2);
    pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_01,1);
    dVar2 = (double)*pfVar1;
    pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (this_00 + 0x10,0);
    dVar3 = (double)(float)((double)*pfVar1 * dVar2 + dVar3);
    pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (this_01 + 0x20,1);
    dVar2 = (double)*pfVar1;
    pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (this_00 + 0x10,2);
    dVar2 = (double)(float)((double)*pfVar1 * dVar2 + dVar3);
    pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_02,1);
    *pfVar1 = (float)dVar2;
    pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (this_01 + 0x10,1);
    dVar2 = (double)*pfVar1;
    pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (this_00 + 0x20,1);
    dVar3 = (double)(float)((double)*pfVar1 * dVar2);
    pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_01,1);
    dVar2 = (double)*pfVar1;
    pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (this_00 + 0x20,0);
    dVar3 = (double)(float)((double)*pfVar1 * dVar2 + dVar3);
    pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (this_01 + 0x20,1);
    dVar2 = (double)*pfVar1;
    pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (this_00 + 0x20,2);
    dVar2 = (double)(float)((double)*pfVar1 * dVar2 + dVar3);
    pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_03,1);
    *pfVar1 = (float)dVar2;
    pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (this_01 + 0x10,1);
    dVar2 = (double)*pfVar1;
    pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (this_00 + 0x30,1);
    dVar3 = (double)(float)((double)*pfVar1 * dVar2);
    pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_01,1);
    dVar2 = (double)*pfVar1;
    pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (this_00 + 0x30,0);
    dVar3 = (double)(float)((double)*pfVar1 * dVar2 + dVar3);
    pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (this_01 + 0x20,1);
    dVar2 = (double)*pfVar1;
    pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (this_00 + 0x30,2);
    dVar2 = (double)(float)((double)*pfVar1 * dVar2 + dVar3);
    pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (this_01 + 0x30,1);
    dVar2 = (double)(float)((double)*pfVar1 + dVar2);
    pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_04,1);
    *pfVar1 = (float)dVar2;
    pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (this_01 + 0x10,2);
    dVar2 = (double)*pfVar1;
    pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_00,1);
    dVar3 = (double)(float)((double)*pfVar1 * dVar2);
    pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_01,2);
    dVar2 = (double)*pfVar1;
    pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_00,0);
    dVar3 = (double)(float)((double)*pfVar1 * dVar2 + dVar3);
    pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (this_01 + 0x20,2);
    dVar2 = (double)*pfVar1;
    pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_00,2);
    dVar2 = (double)(float)((double)*pfVar1 * dVar2 + dVar3);
    pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                 (this + 0x74),2);
    *pfVar1 = (float)dVar2;
    pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (this_01 + 0x10,2);
    dVar2 = (double)*pfVar1;
    pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (this_00 + 0x10,1);
    dVar3 = (double)(float)((double)*pfVar1 * dVar2);
    pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_01,2);
    dVar2 = (double)*pfVar1;
    pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (this_00 + 0x10,0);
    dVar3 = (double)(float)((double)*pfVar1 * dVar2 + dVar3);
    pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (this_01 + 0x20,2);
    dVar2 = (double)*pfVar1;
    pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (this_00 + 0x10,2);
    dVar2 = (double)(float)((double)*pfVar1 * dVar2 + dVar3);
    pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_02,2);
    *pfVar1 = (float)dVar2;
    pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (this_01 + 0x10,2);
    dVar2 = (double)*pfVar1;
    pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (this_00 + 0x20,1);
    dVar3 = (double)(float)((double)*pfVar1 * dVar2);
    pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_01,2);
    dVar2 = (double)*pfVar1;
    pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (this_00 + 0x20,0);
    dVar3 = (double)(float)((double)*pfVar1 * dVar2 + dVar3);
    pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (this_01 + 0x20,2);
    dVar2 = (double)*pfVar1;
    pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (this_00 + 0x20,2);
    dVar2 = (double)(float)((double)*pfVar1 * dVar2 + dVar3);
    pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_03,2);
    *pfVar1 = (float)dVar2;
    pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (this_01 + 0x10,2);
    dVar2 = (double)*pfVar1;
    pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (this_00 + 0x30,1);
    dVar3 = (double)(float)((double)*pfVar1 * dVar2);
    pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_01,2);
    dVar2 = (double)*pfVar1;
    pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (this_00 + 0x30,0);
    dVar2 = (double)(float)((double)*pfVar1 * dVar2 + dVar3);
    pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (this_01 + 0x20,2);
    dVar3 = (double)*pfVar1;
    pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (this_00 + 0x30,2);
    dVar2 = (double)(float)((double)*pfVar1 * dVar3 + dVar2);
    pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                (this_01 + 0x30,2);
    dVar2 = (double)(float)((double)*pfVar1 + dVar2);
    pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_04,2);
    *pfVar1 = (float)dVar2;
    dVar2 = 0.0;
    pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                                 (this + 0x74),3);
    *pfVar1 = (float)dVar2;
    dVar2 = 0.0;
    pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_02,3);
    *pfVar1 = (float)dVar2;
    dVar2 = 0.0;
    pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_03,3);
    *pfVar1 = (float)dVar2;
    dVar2 = 1.0;
    pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](this_04,3);
    *pfVar1 = (float)dVar2;
    *(uint *)(this + 4) = *(uint *)(this + 4) & 0xffefffff;
  }
  return (longlong)(int)this + 0x74;
}


