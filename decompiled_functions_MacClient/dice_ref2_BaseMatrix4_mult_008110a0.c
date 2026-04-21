/*
 * Program: Battlefield 1942
 * Function: dice::ref2::BaseMatrix4<float>::mult
 * Entry: 008110a0
 * Naming: semantic
 */


/* dice::ref2::BaseMatrix4<float>::mult(dice::ref2::BaseMatrix4<float> const&) */

BaseMatrix4<float> * __thiscall
dice::ref2::BaseMatrix4<float>::mult(BaseMatrix4<float> *this,BaseMatrix4 *param_1)

{
  float *pfVar1;
  double dVar2;
  double dVar3;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  local_70 = *(undefined8 *)this;
  local_68 = *(undefined8 *)(this + 8);
  local_60 = *(undefined8 *)(this + 0x10);
  local_58 = *(undefined8 *)(this + 0x18);
  local_50 = *(undefined8 *)(this + 0x20);
  local_48 = *(undefined8 *)(this + 0x28);
  local_40 = *(undefined8 *)(this + 0x30);
  local_38 = *(undefined8 *)(this + 0x38);
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (param_1 + 0x10),0);
  dVar2 = (double)*pfVar1;
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_70,1);
  dVar3 = (double)(float)((double)*pfVar1 * dVar2);
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)param_1,0);
  dVar2 = (double)*pfVar1;
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_70,0);
  dVar3 = (double)(float)((double)*pfVar1 * dVar2 + dVar3);
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (param_1 + 0x20),0);
  dVar2 = (double)*pfVar1;
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_70,2);
  dVar2 = (double)(float)((double)*pfVar1 * dVar2 + dVar3);
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)this,0);
  *pfVar1 = (float)dVar2;
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (param_1 + 0x10),0);
  dVar2 = (double)*pfVar1;
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_60,1);
  dVar3 = (double)(float)((double)*pfVar1 * dVar2);
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)param_1,0);
  dVar2 = (double)*pfVar1;
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_60,0);
  dVar3 = (double)(float)((double)*pfVar1 * dVar2 + dVar3);
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (param_1 + 0x20),0);
  dVar2 = (double)*pfVar1;
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_60,2);
  dVar2 = (double)(float)((double)*pfVar1 * dVar2 + dVar3);
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(this + 0x10),
                               0);
  *pfVar1 = (float)dVar2;
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (param_1 + 0x10),0);
  dVar2 = (double)*pfVar1;
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_50,1);
  dVar3 = (double)(float)((double)*pfVar1 * dVar2);
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)param_1,0);
  dVar2 = (double)*pfVar1;
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_50,0);
  dVar3 = (double)(float)((double)*pfVar1 * dVar2 + dVar3);
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (param_1 + 0x20),0);
  dVar2 = (double)*pfVar1;
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_50,2);
  dVar2 = (double)(float)((double)*pfVar1 * dVar2 + dVar3);
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(this + 0x20),
                               0);
  *pfVar1 = (float)dVar2;
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (param_1 + 0x10),0);
  dVar2 = (double)*pfVar1;
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_40,1);
  dVar3 = (double)(float)((double)*pfVar1 * dVar2);
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)param_1,0);
  dVar2 = (double)*pfVar1;
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_40,0);
  dVar3 = (double)(float)((double)*pfVar1 * dVar2 + dVar3);
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (param_1 + 0x20),0);
  dVar2 = (double)*pfVar1;
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_40,2);
  dVar2 = (double)(float)((double)*pfVar1 * dVar2 + dVar3);
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (param_1 + 0x30),0);
  dVar2 = (double)(float)((double)*pfVar1 + dVar2);
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(this + 0x30),
                               0);
  *pfVar1 = (float)dVar2;
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (param_1 + 0x10),1);
  dVar2 = (double)*pfVar1;
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_70,1);
  dVar3 = (double)(float)((double)*pfVar1 * dVar2);
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)param_1,1);
  dVar2 = (double)*pfVar1;
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_70,0);
  dVar3 = (double)(float)((double)*pfVar1 * dVar2 + dVar3);
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (param_1 + 0x20),1);
  dVar2 = (double)*pfVar1;
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_70,2);
  dVar2 = (double)(float)((double)*pfVar1 * dVar2 + dVar3);
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)this,1);
  *pfVar1 = (float)dVar2;
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (param_1 + 0x10),1);
  dVar2 = (double)*pfVar1;
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_60,1);
  dVar3 = (double)(float)((double)*pfVar1 * dVar2);
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)param_1,1);
  dVar2 = (double)*pfVar1;
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_60,0);
  dVar3 = (double)(float)((double)*pfVar1 * dVar2 + dVar3);
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (param_1 + 0x20),1);
  dVar2 = (double)*pfVar1;
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_60,2);
  dVar2 = (double)(float)((double)*pfVar1 * dVar2 + dVar3);
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(this + 0x10),
                               1);
  *pfVar1 = (float)dVar2;
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (param_1 + 0x10),1);
  dVar2 = (double)*pfVar1;
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_50,1);
  dVar3 = (double)(float)((double)*pfVar1 * dVar2);
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)param_1,1);
  dVar2 = (double)*pfVar1;
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_50,0);
  dVar3 = (double)(float)((double)*pfVar1 * dVar2 + dVar3);
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (param_1 + 0x20),1);
  dVar2 = (double)*pfVar1;
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_50,2);
  dVar2 = (double)(float)((double)*pfVar1 * dVar2 + dVar3);
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(this + 0x20),
                               1);
  *pfVar1 = (float)dVar2;
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (param_1 + 0x10),1);
  dVar2 = (double)*pfVar1;
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_40,1);
  dVar3 = (double)(float)((double)*pfVar1 * dVar2);
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)param_1,1);
  dVar2 = (double)*pfVar1;
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_40,0);
  dVar3 = (double)(float)((double)*pfVar1 * dVar2 + dVar3);
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (param_1 + 0x20),1);
  dVar2 = (double)*pfVar1;
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_40,2);
  dVar2 = (double)(float)((double)*pfVar1 * dVar2 + dVar3);
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (param_1 + 0x30),1);
  dVar2 = (double)(float)((double)*pfVar1 + dVar2);
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(this + 0x30),
                               1);
  *pfVar1 = (float)dVar2;
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (param_1 + 0x10),2);
  dVar2 = (double)*pfVar1;
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_70,1);
  dVar3 = (double)(float)((double)*pfVar1 * dVar2);
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)param_1,2);
  dVar2 = (double)*pfVar1;
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_70,0);
  dVar3 = (double)(float)((double)*pfVar1 * dVar2 + dVar3);
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (param_1 + 0x20),2);
  dVar2 = (double)*pfVar1;
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_70,2);
  dVar2 = (double)(float)((double)*pfVar1 * dVar2 + dVar3);
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)this,2);
  *pfVar1 = (float)dVar2;
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (param_1 + 0x10),2);
  dVar2 = (double)*pfVar1;
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_60,1);
  dVar3 = (double)(float)((double)*pfVar1 * dVar2);
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)param_1,2);
  dVar2 = (double)*pfVar1;
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_60,0);
  dVar3 = (double)(float)((double)*pfVar1 * dVar2 + dVar3);
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (param_1 + 0x20),2);
  dVar2 = (double)*pfVar1;
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_60,2);
  dVar2 = (double)(float)((double)*pfVar1 * dVar2 + dVar3);
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(this + 0x10),
                               2);
  *pfVar1 = (float)dVar2;
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (param_1 + 0x10),2);
  dVar2 = (double)*pfVar1;
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_50,1);
  dVar3 = (double)(float)((double)*pfVar1 * dVar2);
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)param_1,2);
  dVar2 = (double)*pfVar1;
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_50,0);
  dVar3 = (double)(float)((double)*pfVar1 * dVar2 + dVar3);
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (param_1 + 0x20),2);
  dVar2 = (double)*pfVar1;
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_50,2);
  dVar2 = (double)(float)((double)*pfVar1 * dVar2 + dVar3);
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(this + 0x20),
                               2);
  *pfVar1 = (float)dVar2;
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (param_1 + 0x10),2);
  dVar2 = (double)*pfVar1;
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_40,1);
  dVar3 = (double)(float)((double)*pfVar1 * dVar2);
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)param_1,2);
  dVar2 = (double)*pfVar1;
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_40,0);
  dVar2 = (double)(float)((double)*pfVar1 * dVar2 + dVar3);
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (param_1 + 0x20),2);
  dVar3 = (double)*pfVar1;
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_40,2);
  dVar2 = (double)(float)((double)*pfVar1 * dVar3 + dVar2);
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)
                               (param_1 + 0x30),2);
  dVar2 = (double)(float)((double)*pfVar1 + dVar2);
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(this + 0x30),
                               2);
  *pfVar1 = (float)dVar2;
  dVar2 = 0.0;
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)this,3);
  *pfVar1 = (float)dVar2;
  dVar2 = 0.0;
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(this + 0x10),
                               3);
  *pfVar1 = (float)dVar2;
  dVar2 = 0.0;
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(this + 0x20),
                               3);
  *pfVar1 = (float)dVar2;
  dVar2 = 1.0;
  pfVar1 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(this + 0x30),
                               3);
  *pfVar1 = (float)dVar2;
  return this;
}


