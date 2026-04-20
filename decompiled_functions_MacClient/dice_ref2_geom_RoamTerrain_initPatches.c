/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::RoamTerrain::initPatches
 * Entry: 002c47d8
 * Naming: semantic
 */


/* dice::ref2::geom::RoamTerrain::initPatches() */

undefined8 __thiscall dice::ref2::geom::RoamTerrain::initPatches(RoamTerrain *this)

{
  short sVar1;
  int iVar3;
  void *pvVar4;
  ulonglong uVar2;
  int *piVar5;
  undefined4 uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  BinTriPatch *this_00;
  short sVar9;
  short sVar10;
  double dVar11;
  string asStack_480 [12];
  string asStack_474 [12];
  char acStack_468 [1024];
  longlong local_68;
  longlong local_60;
  
  sVar10 = 0;
  dVar11 = 1.0;
  do {
    if (*(int *)(this + 0x338) <= (int)sVar10) {
      return 1;
    }
    for (sVar9 = 0; iVar3 = *(int *)(this + 0x338), sVar9 < iVar3; sVar9 = sVar9 + 1) {
      sVar1 = (short)Base::mPatchSize + -1;
      this_00 = (BinTriPatch *)
                (*(int *)(this + 0x334) +
                (((int)sVar9 - ((int)sVar9 / iVar3) * iVar3) +
                iVar3 * ((int)sVar10 - ((int)sVar10 / iVar3) * iVar3)) * 0x50);
      *(int *)(this_00 + 0x20) = (int)(short)(sVar9 * sVar1);
      *(int *)(this_00 + 0x24) = (int)(short)(sVar10 * sVar1);
      *(undefined4 *)(this_00 + 0x1c) = 3;
      local_68 = (longlong)(int)*(float *)(this + 0xe0);
      local_60 = (longlong)(int)*(float *)(this + 0xe4);
      iVar3 = BinTriPatch::calcIsUnderWater
                        (this_00,(int)*(float *)(this + 0xe0),(int)*(float *)(this + 0xe4));
      if (iVar3 == 1) {
        *(undefined4 *)(this_00 + 0xc) = 0;
        *(undefined4 *)(this_00 + 8) = 0;
        *(undefined4 *)(this_00 + 4) = 0;
        *(undefined4 *)this_00 = 0;
        *(undefined4 *)(this_00 + 0x18) = 0;
      }
      else {
        pvVar4 = operator_new__(*(ulong *)(this + 0x330));
        *(void **)(this_00 + 8) = pvVar4;
        if (pvVar4 == (void *)0x0) {
          shutdown(this);
          return 0xffffffffffffffff;
        }
        pvVar4 = operator_new__(*(ulong *)(this + 0x330));
        *(void **)(this_00 + 0xc) = pvVar4;
        if (pvVar4 == (void *)0x0) {
          shutdown(this);
          return 0xffffffffffffffff;
        }
        pvVar4 = operator_new(0x20);
        *(void **)this_00 = pvVar4;
        if (pvVar4 == (void *)0x0) {
          shutdown(this);
          return 0xffffffffffffffff;
        }
        pvVar4 = operator_new(0x20);
        *(void **)(this_00 + 4) = pvVar4;
        if (pvVar4 == (void *)0x0) {
          shutdown(this);
          return 0xffffffffffffffff;
        }
        **(undefined4 **)this_00 = *(undefined4 *)(this_00 + 4);
        *(undefined4 *)(*(int *)this_00 + 8) = 0;
        *(undefined4 *)(*(int *)this_00 + 4) = 0;
        *(undefined4 *)(*(int *)this_00 + 0xc) = 0;
        *(undefined4 *)(*(int *)this_00 + 0x10) = 0;
        *(float *)(*(int *)this_00 + 0x18) = (float)dVar11;
        *(float *)(*(int *)(this_00 + 4) + 0x18) = (float)dVar11;
        **(undefined4 **)(this_00 + 4) = *(undefined4 *)this_00;
        *(undefined4 *)(*(int *)(this_00 + 4) + 8) = 0;
        *(undefined4 *)(*(int *)(this_00 + 4) + 4) = 0;
        *(undefined4 *)(*(int *)(this_00 + 4) + 0xc) = 0;
        *(undefined4 *)(*(int *)(this_00 + 4) + 0x10) = 0;
        *(undefined4 *)(this_00 + 0x18) = 0;
        BinTriPatch::calcBoundingBox(this_00);
        uVar7 = (ulonglong)*(uint *)(this + 0x388);
        if ((int)*(uint *)(this + 0x388) < 0) {
          uVar7 = 0;
        }
        uVar2 = (ulonglong)*(uint *)(this + 0x38c);
        if ((int)*(uint *)(this + 0x38c) < 0) {
          uVar2 = 0;
        }
        if (((ulonglong)(byte)this[0x390] << 0x20) >> 0x27 == 0) {
          uVar8 = (longlong)(int)this + 0x391;
        }
        else {
          uVar8 = (ulonglong)*(uint *)(this + 0x398);
        }
        _sprintf(acStack_468,"%s%0.2dx%0.2d",uVar8,(longlong)sVar9 - uVar7,(longlong)sVar10 - uVar2)
        ;
        std::string::string(asStack_480,acStack_468);
        piVar5 = (int *)(**(code **)(*rend::textureManager + 0xc))(rend::textureManager,asStack_480)
        ;
        std::string::~string(asStack_480);
        if (piVar5 == (int *)0x0) {
          if (((ulonglong)(byte)this[0x390] << 0x20) >> 0x27 == 0) {
            uVar8 = (longlong)(int)this + 0x391;
          }
          else {
            uVar8 = (ulonglong)*(uint *)(this + 0x398);
          }
          _sprintf(acStack_468,"%s%0.2dx%0.2d.tga",uVar8,(longlong)sVar9 - uVar7,
                   (longlong)sVar10 - uVar2);
          std::string::string(asStack_474,acStack_468);
          piVar5 = (int *)(**(code **)(*rend::textureManager + 0xc))
                                    (rend::textureManager,asStack_474);
          std::string::~string(asStack_474);
          if (piVar5 != (int *)0x0) {
            uVar6 = (**(code **)(*piVar5 + 8))(piVar5,0x7a125);
            *(undefined4 *)(this_00 + 0x18) = uVar6;
          }
        }
        else {
          uVar6 = (**(code **)(*piVar5 + 8))(piVar5,0x7a125);
          *(undefined4 *)(this_00 + 0x18) = uVar6;
        }
        BinTriPatch::calcVarianceTree((int)this_00);
      }
    }
    sVar10 = sVar10 + 1;
  } while( true );
}


