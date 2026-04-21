/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::Water::init
 * Entry: 002cca2c
 * Naming: semantic
 */


/* dice::ref2::geom::Water::init(int, float) */

undefined8 __thiscall dice::ref2::geom::Water::init(Water *this,int param_1,float param_2)

{
  int iVar2;
  undefined8 uVar1;
  undefined4 uVar3;
  int *piVar4;
  double dVar5;
  string asStack_90 [12];
  string asStack_84 [12];
  string asStack_78 [12];
  string asStack_6c [12];
  string asStack_60 [12];
  string asStack_54 [12];
  string asStack_48 [72];
  
  dVar5 = (double)param_2;
  *(int *)(this + 0x4c) = param_1;
  iVar2 = ___cxa_vec_new(param_1,0x274,0,mWaterPatch_t::mWaterPatch_t,0);
  *(int *)(this + 0x50) = iVar2;
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    if (*(int *)(this + 0x10) == 0) {
      std::string::string(asStack_90,"Dynamic:2001");
      std::string::string(asStack_84,"");
      (**(code **)(*rend::renderer + 0x14))(rend::renderer,asStack_90,0,0,asStack_84);
      std::string::~string(asStack_84);
      std::string::~string(asStack_90);
      uVar3 = (**(code **)(*rend::renderer + 0x1c))
                        (rend::renderer,2,"ns/A/FindByContent",
                         ((ulonglong)*(uint *)(this + 0x4c) & 0x1fffffff) * 8 +
                         (ulonglong)*(uint *)(this + 0x4c));
      *(undefined4 *)(this + 0x10) = uVar3;
      (**(code **)(*rend::renderer + 0x18))();
    }
    if (*(int *)(this + 0xc) == 0) {
      std::string::string(asStack_78,"Dynamic:2001");
      std::string::string(asStack_84,"");
      (**(code **)(*rend::renderer + 0x14))(rend::renderer,asStack_78,0,0,asStack_84);
      std::string::~string(asStack_84);
      std::string::~string(asStack_78);
      uVar3 = (**(code **)(*rend::renderer + 0x1c))
                        (rend::renderer,2,&DAT_00004441,
                         ((ulonglong)*(uint *)(this + 0x4c) & 0x1fffffff) * 8 +
                         (ulonglong)*(uint *)(this + 0x4c));
      *(undefined4 *)(this + 0xc) = uVar3;
      (**(code **)(*rend::renderer + 0x18))();
    }
    if (*(int *)(this + 0x14) == 0) {
      std::string::string(asStack_6c,"");
      std::string::string(asStack_84,"");
      (**(code **)(*rend::renderer + 0x14))(rend::renderer,asStack_6c,0,0,asStack_84);
      std::string::~string(asStack_84);
      std::string::~string(asStack_6c);
      uVar3 = (**(code **)(*rend::renderer + 0x20))
                        (rend::renderer,2,0,(ulonglong)*(uint *)(this + 0x4c) * 0x18);
      *(undefined4 *)(this + 0x14) = uVar3;
      (**(code **)(*rend::renderer + 0x18))();
    }
    if (*(int *)(this + 0x1c) == 0) {
      uVar1 = (**(code **)(*rend::textureManager + 0x48))();
      (**(code **)(*rend::textureManager + 0x44))(rend::textureManager,0);
      std::string::string(asStack_60,"texture/wadif1");
      piVar4 = (int *)(**(code **)(*rend::textureManager + 0xc))(rend::textureManager,asStack_60);
      std::string::~string(asStack_60);
      if (piVar4 != (int *)0x0) {
        uVar3 = (**(code **)(*piVar4 + 8))(piVar4,0x7a125);
        *(undefined4 *)(this + 0x1c) = uVar3;
      }
      (**(code **)(*rend::textureManager + 0x44))(rend::textureManager,uVar1);
    }
    if (*(int *)(this + 0x20) == 0) {
      std::string::string(asStack_54,"texture/wadif2");
      piVar4 = (int *)(**(code **)(*rend::textureManager + 0xc))(rend::textureManager,asStack_54);
      std::string::~string(asStack_54);
      if (piVar4 != (int *)0x0) {
        uVar3 = (**(code **)(*piVar4 + 8))(piVar4,0x7a125);
        *(undefined4 *)(this + 0x20) = uVar3;
      }
    }
    if (*(int *)(this + 0x24) == 0) {
      std::string::string(asStack_48,"texture/normalMap");
      piVar4 = (int *)(**(code **)(*rend::textureManager + 0xc))(rend::textureManager,asStack_48);
      std::string::~string(asStack_48);
      if (piVar4 != (int *)0x0) {
        uVar3 = (**(code **)(*piVar4 + 8))(piVar4,0x7a125);
        *(undefined4 *)(this + 0x24) = uVar3;
      }
    }
    if (*(int *)(this + 0x28) == 0) {
      uVar3 = rend::makeNormalizedHalfVectorCubeMap(0x40,2,(longlong)(int)this + 0x90,0);
      *(undefined4 *)(this + 0x28) = uVar3;
    }
    *(float *)(this + 0x54) = 0.0;
    *(float *)(this + 0x58) = 0.0;
    *(float *)(this + 0x5c) = 0.1;
    *(float *)(this + 0x60) = 0.01;
    *(float *)(this + 100) = 0.0;
    *(float *)(this + 0x68) = 0.0;
    *(float *)(this + 0x6c) = 0.15;
    *(float *)(this + 0x70) = 0.01;
    *(float *)(this + 0x74) = 0.0;
    *(float *)(this + 0x78) = 0.0;
    *(float *)(this + 0x7c) = 0.08;
    *(float *)(this + 0x80) = -0.05;
    setWaterLevel(this,(float)dVar5);
    *(undefined4 *)(this + 0x48) = 0;
    setDiffuseWaterBlendMode();
    uVar1 = 1;
  }
  return uVar1;
}


