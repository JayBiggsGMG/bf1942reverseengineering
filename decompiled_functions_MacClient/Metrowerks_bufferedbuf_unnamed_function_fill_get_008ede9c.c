/*
 * Program: Battlefield 1942
 * Function: Metrowerks::bufferedbuf<wchar_t,std::char_traits<wchar_t>>::fill_get
 * Entry: 008ede9c
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x008ee08c) */
/* Metrowerks::bufferedbuf<wchar_t, std::char_traits<wchar_t> >::fill_get() */

ulonglong __thiscall
Metrowerks::bufferedbuf<wchar_t,std::char_traits<wchar_t>>::fill_get
          (bufferedbuf<wchar_t,std::char_traits<wchar_t>> *this)

{
  void *pvVar1;
  uint uVar4;
  ulonglong uVar2;
  longlong lVar3;
  longlong lVar5;
  ulonglong uVar6;
  byte bVar7;
  longlong lVar8;
  int local_20;
  undefined4 local_1c [7];
  
  lVar5 = (longlong)(int)this;
  uVar4 = *(int *)(this + 8) - (int)*(void **)(this + 4);
  lVar8 = (longlong)((int)uVar4 >> 2) + (ulonglong)((int)uVar4 < 0 && (uVar4 & 3) != 0);
  if (4 < (int)lVar8) {
    lVar8 = 4;
    _memmove(*(void **)(this + 4),(void *)(*(int *)(this + 8) + -0x10),0x10);
    *(int *)(this + 8) = *(int *)(this + 4) + 0x10;
    *(int *)(this + 0xc) = *(int *)(this + 4) + 0x10;
  }
  if (this[0x49] == (bufferedbuf<wchar_t,std::char_traits<wchar_t>>)0x0) {
    lVar8 = 0;
    pvVar1 = *(void **)(this + 0x30);
    if (ZEXT48(pvVar1) < (ulonglong)*(uint *)(this + 0x34)) {
      lVar8 = (ulonglong)*(uint *)(this + 0x34) - ZEXT48(pvVar1);
      _memmove(*(void **)(this + 0x2c),pvVar1,(size_t)lVar8);
    }
    lVar8 = (ulonglong)*(uint *)(this + 0x2c) + lVar8;
    *(int *)(this + 0x30) = (int)lVar8;
    lVar3 = (ulonglong)*(uint *)(this + 0x28) + ((ulonglong)*(uint *)(this + 0x24) & 0x3fffffff) * 4
    ;
    *(int *)(this + 0x34) = (int)lVar3;
    uVar6 = (**(code **)(*(int *)this + 0x3c))(lVar5,lVar8,lVar3 - lVar8);
    *(undefined4 *)(this + 0x34) = *(undefined4 *)(this + 0x30);
    *(undefined4 *)(this + 0x30) = *(undefined4 *)(this + 0x2c);
    if ((int)uVar6 < 1) {
      return uVar6;
    }
    uVar4 = *(uint *)(this + 0x34);
    *(int *)(this + 0x34) = (int)(uVar4 + uVar6);
    bVar7 = (**(code **)(**(int **)(this + 0x44) + 0xc))
                      (*(int **)(this + 0x44),lVar5 + 0x38,*(undefined4 *)(this + 0x2c),
                       uVar4 + uVar6,local_1c,*(undefined4 *)(this + 8),
                       (ulonglong)*(uint *)(this + 0x28) +
                       ((ulonglong)*(uint *)(this + 0x24) & 0x3fffffff) * 4 + -4,&local_20);
    *(undefined4 *)(this + 0x30) = local_1c[0];
    if (bVar7 == 2) {
      return 0xffffffffffffffff;
    }
    if (1 < bVar7) {
      if (3 < bVar7) goto LAB_008ee0e4;
      _memmove(*(void **)(this + 8),*(void **)(this + 0x2c),
               *(int *)(this + 0x34) - (int)*(void **)(this + 0x2c));
      *(undefined4 *)(this + 0x30) = *(undefined4 *)(this + 0x34);
      local_20 = *(int *)(this + 8) + (*(int *)(this + 0x34) - *(int *)(this + 0x2c) & 0xfffffffcU);
    }
    *(int *)(this + 0xc) = local_20;
  }
  else {
    uVar6 = (**(code **)(*(int *)this + 0x3c))
                      (lVar5,*(undefined4 *)(this + 8),
                       ((ulonglong)*(uint *)(this + 0x24) - lVar8 & 0x3fffffff) << 2);
    if ((longlong)uVar6 < 1) {
      return uVar6;
    }
    lVar8 = (longlong)(uVar6 << 0x20) >> 0x3f;
    uVar2 = (uVar6 & 3) * 0x40000000 + lVar8;
    lVar8 = ((uVar2 & 0x3fffffff) << 2 | (uVar2 << 0x20) >> 0x3e) - lVar8;
    if (lVar8 != 0) {
      uVar2 = (**(code **)(*(int *)this + 0x40))(lVar5,(int)-lVar8 >> 0x1f,-lVar8,1);
      if ((uVar2 ^ 0x80000000) < 0x80000000) {
        return 0xffffffffffffffff;
      }
      uVar6 = uVar6 - lVar8;
    }
    *(uint *)(this + 0xc) = *(int *)(this + 8) + ((uint)uVar6 & 0xfffffffc);
  }
LAB_008ee0e4:
  uVar4 = *(int *)(this + 0xc) - *(int *)(this + 8);
  return (longlong)((int)uVar4 >> 2) + (ulonglong)((int)uVar4 < 0 && (uVar4 & 3) != 0);
}


