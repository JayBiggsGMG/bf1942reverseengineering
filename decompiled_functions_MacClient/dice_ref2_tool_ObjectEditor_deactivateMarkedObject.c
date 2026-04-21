/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectEditor::deactivateMarkedObject
 * Entry: 001f0224
 * Naming: semantic
 */


/* dice::ref2::tool::ObjectEditor::deactivateMarkedObject(dice::ref2::tool::ObjectEditor::MarkedObject*)
    */

void __thiscall
dice::ref2::tool::ObjectEditor::deactivateMarkedObject(ObjectEditor *this,MarkedObject *param_1)

{
  int *piVar1;
  int *piVar2;
  undefined8 *puVar3;
  float *pfVar4;
  int *piVar5;
  undefined1 uVar6;
  double dVar7;
  double dVar8;
  undefined8 local_150;
  undefined8 local_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_d0 [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_c0 [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_b0 [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> aBStack_a0 [16];
  BaseMatrix4<float> aBStack_90 [144];
  
  piVar5 = *(int **)(param_1 + 8);
  piVar1 = *(int **)(param_1 + 4);
  piVar2 = *(int **)param_1;
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 0x24))(piVar5,0,2);
  }
  *(undefined4 *)(param_1 + 8) = 0;
  if (*(int *)(this + 0x2c4) != 0) {
    *(undefined4 *)(this + 0x2c8) = 0;
  }
  if (piVar1 != (int *)0x0) {
    puVar3 = (undefined8 *)(**(code **)(*piVar1 + 0x38))(piVar1);
    local_150 = *puVar3;
    local_148 = puVar3[1];
    local_140 = puVar3[2];
    local_138 = puVar3[3];
    local_130 = puVar3[4];
    local_128 = puVar3[5];
    local_120 = puVar3[6];
    local_118 = puVar3[7];
    puVar3 = (undefined8 *)(**(code **)(*piVar2 + 0x38))(piVar2);
    local_110 = *puVar3;
    local_108 = puVar3[1];
    local_100 = puVar3[2];
    local_f8 = puVar3[3];
    local_f0 = puVar3[4];
    local_e8 = puVar3[5];
    local_e0 = puVar3[6];
    local_d8 = puVar3[7];
    BaseMatrix4<float>::BaseMatrix4(aBStack_90,(BaseMatrix4 *)&local_150);
    BaseMatrix4<float>::setInverse((BaseMatrix4<float> *)&local_150,(BaseMatrix4 *)aBStack_90);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_140,0
                                );
    dVar7 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_110,1
                                );
    dVar8 = (double)(float)((double)*pfVar4 * dVar7);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_150,0
                                );
    dVar7 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_110,0
                                );
    dVar8 = (double)(float)((double)*pfVar4 * dVar7 + dVar8);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_130,0
                                );
    dVar7 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_110,2
                                );
    dVar7 = (double)(float)((double)*pfVar4 * dVar7 + dVar8);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_d0,0);
    *pfVar4 = (float)dVar7;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_140,0
                                );
    dVar7 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_100,1
                                );
    dVar8 = (double)(float)((double)*pfVar4 * dVar7);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_150,0
                                );
    dVar7 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_100,0
                                );
    dVar8 = (double)(float)((double)*pfVar4 * dVar7 + dVar8);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_130,0
                                );
    dVar7 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_100,2
                                );
    dVar7 = (double)(float)((double)*pfVar4 * dVar7 + dVar8);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_c0,0);
    *pfVar4 = (float)dVar7;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_140,0
                                );
    dVar7 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_f0,1)
    ;
    dVar8 = (double)(float)((double)*pfVar4 * dVar7);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_150,0
                                );
    dVar7 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_f0,0)
    ;
    dVar8 = (double)(float)((double)*pfVar4 * dVar7 + dVar8);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_130,0
                                );
    dVar7 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_f0,2)
    ;
    dVar7 = (double)(float)((double)*pfVar4 * dVar7 + dVar8);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_b0,0);
    *pfVar4 = (float)dVar7;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_140,0
                                );
    dVar7 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_e0,1)
    ;
    dVar8 = (double)(float)((double)*pfVar4 * dVar7);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_150,0
                                );
    dVar7 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_e0,0)
    ;
    dVar8 = (double)(float)((double)*pfVar4 * dVar7 + dVar8);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_130,0
                                );
    dVar7 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_e0,2)
    ;
    dVar7 = (double)(float)((double)*pfVar4 * dVar7 + dVar8);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_120,0
                                );
    dVar7 = (double)(float)((double)*pfVar4 + dVar7);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_a0,0);
    *pfVar4 = (float)dVar7;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_140,1
                                );
    dVar7 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_110,1
                                );
    dVar8 = (double)(float)((double)*pfVar4 * dVar7);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_150,1
                                );
    dVar7 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_110,0
                                );
    dVar8 = (double)(float)((double)*pfVar4 * dVar7 + dVar8);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_130,1
                                );
    dVar7 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_110,2
                                );
    dVar7 = (double)(float)((double)*pfVar4 * dVar7 + dVar8);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_d0,1);
    *pfVar4 = (float)dVar7;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_140,1
                                );
    dVar7 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_100,1
                                );
    dVar8 = (double)(float)((double)*pfVar4 * dVar7);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_150,1
                                );
    dVar7 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_100,0
                                );
    dVar8 = (double)(float)((double)*pfVar4 * dVar7 + dVar8);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_130,1
                                );
    dVar7 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_100,2
                                );
    dVar7 = (double)(float)((double)*pfVar4 * dVar7 + dVar8);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_c0,1);
    *pfVar4 = (float)dVar7;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_140,1
                                );
    dVar7 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_f0,1)
    ;
    dVar8 = (double)(float)((double)*pfVar4 * dVar7);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_150,1
                                );
    dVar7 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_f0,0)
    ;
    dVar8 = (double)(float)((double)*pfVar4 * dVar7 + dVar8);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_130,1
                                );
    dVar7 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_f0,2)
    ;
    dVar7 = (double)(float)((double)*pfVar4 * dVar7 + dVar8);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_b0,1);
    *pfVar4 = (float)dVar7;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_140,1
                                );
    dVar7 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_e0,1)
    ;
    dVar8 = (double)(float)((double)*pfVar4 * dVar7);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_150,1
                                );
    dVar7 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_e0,0)
    ;
    dVar8 = (double)(float)((double)*pfVar4 * dVar7 + dVar8);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_130,1
                                );
    dVar7 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_e0,2)
    ;
    dVar7 = (double)(float)((double)*pfVar4 * dVar7 + dVar8);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_120,1
                                );
    dVar7 = (double)(float)((double)*pfVar4 + dVar7);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_a0,1);
    *pfVar4 = (float)dVar7;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_140,2
                                );
    dVar7 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_110,1
                                );
    dVar8 = (double)(float)((double)*pfVar4 * dVar7);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_150,2
                                );
    dVar7 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_110,0
                                );
    dVar8 = (double)(float)((double)*pfVar4 * dVar7 + dVar8);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_130,2
                                );
    dVar7 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_110,2
                                );
    dVar7 = (double)(float)((double)*pfVar4 * dVar7 + dVar8);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_d0,2);
    *pfVar4 = (float)dVar7;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_140,2
                                );
    dVar7 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_100,1
                                );
    dVar8 = (double)(float)((double)*pfVar4 * dVar7);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_150,2
                                );
    dVar7 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_100,0
                                );
    dVar8 = (double)(float)((double)*pfVar4 * dVar7 + dVar8);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_130,2
                                );
    dVar7 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_100,2
                                );
    dVar7 = (double)(float)((double)*pfVar4 * dVar7 + dVar8);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_c0,2);
    *pfVar4 = (float)dVar7;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_140,2
                                );
    dVar7 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_f0,1)
    ;
    dVar8 = (double)(float)((double)*pfVar4 * dVar7);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_150,2
                                );
    dVar7 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_f0,0)
    ;
    dVar8 = (double)(float)((double)*pfVar4 * dVar7 + dVar8);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_130,2
                                );
    dVar7 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_f0,2)
    ;
    dVar7 = (double)(float)((double)*pfVar4 * dVar7 + dVar8);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_b0,2);
    *pfVar4 = (float)dVar7;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_140,2
                                );
    dVar7 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_e0,1)
    ;
    dVar8 = (double)(float)((double)*pfVar4 * dVar7);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_150,2
                                );
    dVar7 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_e0,0)
    ;
    dVar7 = (double)(float)((double)*pfVar4 * dVar7 + dVar8);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_130,2
                                );
    dVar8 = (double)*pfVar4;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_e0,2)
    ;
    dVar7 = (double)(float)((double)*pfVar4 * dVar8 + dVar7);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[]
                                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_120,2
                                );
    dVar7 = (double)(float)((double)*pfVar4 + dVar7);
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_a0,2);
    *pfVar4 = (float)dVar7;
    dVar7 = 0.0;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_d0,3);
    *pfVar4 = (float)dVar7;
    dVar7 = 0.0;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_c0,3);
    *pfVar4 = (float)dVar7;
    dVar7 = 0.0;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_b0,3);
    *pfVar4 = (float)dVar7;
    dVar7 = 1.0;
    pfVar4 = (float *)BaseVector4<float,dice::ref2::VectorTraits4<float>>::operator[](aBStack_a0,3);
    *pfVar4 = (float)dVar7;
    (**(code **)(*piVar1 + 0x78))(piVar1,piVar2);
    (**(code **)(*piVar2 + 0x70))(piVar2,aBStack_d0);
    piVar5 = (int *)piVar1[0x13];
    if ((piVar5 != (int *)0x0) &&
       (piVar5 = (int *)(**(code **)(*piVar5 + 8))(piVar5,&DAT_0000c364), piVar5 != (int *)0x0)) {
      uVar6 = (**(code **)(*piVar2 + 0xa0))(piVar2);
      (**(code **)(*piVar5 + 0x18))(piVar5,aBStack_d0,uVar6);
    }
    if (param_1[0xc] != (MarkedObject)0x0) {
      (**(code **)(*piVar2 + 0x24))(piVar2,0x1000,0);
    }
  }
  operator_delete(param_1);
  return;
}


