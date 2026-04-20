/*
 * Program: Battlefield 1942
 * Function: __ZN4dice4ref24geom25StandardMeshLightSampling4initERKSsS5_
 * Entry: 00326104
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x00326194) */

undefined8
__ZN4dice4ref24geom25StandardMeshLightSampling4initERKSsS5_
          (int param_1,char *param_2,string *param_3)

{
  bool bVar1;
  float *pfVar2;
  uint *puVar3;
  IStream *pIVar5;
  undefined8 uVar4;
  int iVar6;
  void *pvVar7;
  uint uVar8;
  ulonglong uVar9;
  uint local_40;
  string asStack_38 [16];
  Vec3 aVStack_28 [12];
  Vec3 aVStack_1c [28];
  
  std::string::assign((string *)(param_1 + 0x34),param_3);
  std::operator+(asStack_38,param_2);
  pIVar5 = (IStream *)
           (**(code **)(*dice::ref2::io::fileManager + 0xc))
                     (dice::ref2::io::fileManager,asStack_38,2,0,0);
  std::string::~string(asStack_38);
  if (pIVar5 == (IStream *)0x0) {
    uVar4 = 0;
  }
  else {
    dice::ref2::io::read(pIVar5,(uint *)(param_1 + 0x14));
    dice::ref2::io::read(pIVar5,(uint *)(param_1 + 0x18));
    uVar9 = (longlong)*(int *)(param_1 + 0x14) * (longlong)*(int *)(param_1 + 0x18);
    if ((ulonglong)*(uint *)(param_1 + 0xc) < (uVar9 & 0xffffffff)) {
      dice::ref2::Vec3::Vec3(aVStack_28);
      dice::ref2::Vec3::Vec3(aVStack_1c);
      local_40 = local_40 & 0xffffff;
      std::
      __vec_deleter<dice::ref2::geom::StandardMeshLightSampling::Sample,std::allocator<dice::ref2::geom::StandardMeshLightSampling::Sample>>
      ::append(param_1 + 8,uVar9 - *(uint *)(param_1 + 0xc),aVStack_28,local_40);
    }
    else if ((uVar9 & 0xffffffff) < (ulonglong)*(uint *)(param_1 + 0xc)) {
      *(int *)(param_1 + 0xc) = (int)uVar9;
    }
    dice::ref2::io::read(pIVar5,*(void **)(param_1 + 8),*(int *)(param_1 + 0xc) * 0x18);
    iVar6 = *(int *)(param_1 + 0xc) * 6;
    puVar3 = (uint *)(*(int *)(param_1 + 8) + *(int *)(param_1 + 0xc) * 0x18);
    while( true ) {
      bVar1 = iVar6 == 0;
      iVar6 = iVar6 + -1;
      puVar3 = puVar3 + -1;
      if (bVar1) break;
      uVar8 = *puVar3;
      *puVar3 = uVar8 << 0x18 | (uVar8 & 0xff00) << 8 | uVar8 >> 8 & 0xff00 | uVar8 >> 0x18;
    }
    iVar6 = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0;
    for (uVar8 = 0; uVar8 < (uint)(*(int *)(param_1 + 0x14) * *(int *)(param_1 + 0x18));
        uVar8 = uVar8 + 1) {
      bVar1 = false;
      pfVar2 = (float *)(*(int *)(param_1 + 8) + iVar6);
      if (((*pfVar2 == 0.0) && (pfVar2[1] == 0.0)) && (pfVar2[2] == 0.0)) {
        bVar1 = true;
      }
      if (!bVar1) {
        *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
      }
      iVar6 = iVar6 + 0x18;
    }
    pvVar7 = operator_new__(*(ulong *)(param_1 + 0xc));
    *(void **)(param_1 + 0x20) = pvVar7;
    _memset(pvVar7,0,*(size_t *)(param_1 + 0xc));
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined4 *)(param_1 + 0x28) = 0;
    if (pIVar5 != (IStream *)0x0) {
      (**(code **)(*(int *)pIVar5 + 4))();
    }
    uVar4 = 1;
  }
  return uVar4;
}


