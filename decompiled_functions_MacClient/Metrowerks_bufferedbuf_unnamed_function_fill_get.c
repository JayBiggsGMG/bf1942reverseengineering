/*
 * Program: Battlefield 1942
 * Function: Metrowerks::bufferedbuf<char,std::char_traits<char>>::fill_get
 * Entry: 00877184
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x008772f4) */
/* Metrowerks::bufferedbuf<char, std::char_traits<char> >::fill_get() */

longlong __thiscall
Metrowerks::bufferedbuf<char,std::char_traits<char>>::fill_get
          (bufferedbuf<char,std::char_traits<char>> *this)

{
  void *pvVar1;
  uint uVar2;
  longlong lVar3;
  byte bVar4;
  longlong lVar5;
  int local_20;
  undefined4 local_1c [7];
  
  lVar3 = (longlong)(int)this;
  lVar5 = (ulonglong)*(uint *)(this + 8) - ZEXT48(*(void **)(this + 4));
  if (4 < (int)lVar5) {
    lVar5 = 4;
    _memmove(*(void **)(this + 4),(void *)(*(uint *)(this + 8) - 4),4);
    *(int *)(this + 8) = *(int *)(this + 4) + 4;
    *(int *)(this + 0xc) = *(int *)(this + 4) + 4;
  }
  if (this[0x49] == (bufferedbuf<char,std::char_traits<char>>)0x0) {
    lVar5 = 0;
    pvVar1 = *(void **)(this + 0x30);
    if (ZEXT48(pvVar1) < (ulonglong)*(uint *)(this + 0x34)) {
      lVar5 = (ulonglong)*(uint *)(this + 0x34) - ZEXT48(pvVar1);
      _memmove(*(void **)(this + 0x2c),pvVar1,(size_t)lVar5);
    }
    lVar5 = (ulonglong)*(uint *)(this + 0x2c) + lVar5;
    *(int *)(this + 0x30) = (int)lVar5;
    *(int *)(this + 0x34) =
         (int)((ulonglong)*(uint *)(this + 0x28) + (ulonglong)*(uint *)(this + 0x24));
    lVar5 = (**(code **)(*(int *)this + 0x3c))
                      (lVar3,lVar5,
                       ((ulonglong)*(uint *)(this + 0x28) + (ulonglong)*(uint *)(this + 0x24)) -
                       lVar5);
    *(undefined4 *)(this + 0x34) = *(undefined4 *)(this + 0x30);
    *(undefined4 *)(this + 0x30) = *(undefined4 *)(this + 0x2c);
    if ((int)lVar5 < 1) {
      return lVar5;
    }
    uVar2 = *(uint *)(this + 0x34);
    *(int *)(this + 0x34) = (int)((ulonglong)uVar2 + lVar5);
    bVar4 = (**(code **)(**(int **)(this + 0x44) + 0xc))
                      (*(int **)(this + 0x44),lVar3 + 0x38,*(undefined4 *)(this + 0x2c),
                       (ulonglong)uVar2 + lVar5,local_1c,*(undefined4 *)(this + 8),
                       (ulonglong)*(uint *)(this + 0x28) + (ulonglong)*(uint *)(this + 0x24) + -1,
                       &local_20);
    *(undefined4 *)(this + 0x30) = local_1c[0];
    if (bVar4 == 2) {
      return -1;
    }
    if (1 < bVar4) {
      if (3 < bVar4) goto LAB_00877348;
      _memmove(*(void **)(this + 8),*(void **)(this + 0x2c),
               *(int *)(this + 0x34) - (int)*(void **)(this + 0x2c));
      *(undefined4 *)(this + 0x30) = *(undefined4 *)(this + 0x34);
      local_20 = *(int *)(this + 8) + (*(int *)(this + 0x34) - *(int *)(this + 0x2c));
    }
    *(int *)(this + 0xc) = local_20;
  }
  else {
    lVar3 = (**(code **)(*(int *)this + 0x3c))
                      (lVar3,*(undefined4 *)(this + 8),(ulonglong)*(uint *)(this + 0x24) - lVar5);
    if ((int)lVar3 < 1) {
      return lVar3;
    }
    *(int *)(this + 0xc) = *(int *)(this + 8) + (int)lVar3;
  }
LAB_00877348:
  return (ulonglong)*(uint *)(this + 0xc) - (ulonglong)*(uint *)(this + 8);
}


