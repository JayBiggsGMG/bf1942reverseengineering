/*
 * Program: Battlefield 1942
 * Function: Metrowerks::bufferedbuf<wchar_t,std::char_traits<wchar_t>>::empty_get
 * Entry: 008ee114
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x008ee218) */
/* Metrowerks::bufferedbuf<wchar_t, std::char_traits<wchar_t> >::empty_get() */

undefined8 __thiscall
Metrowerks::bufferedbuf<wchar_t,std::char_traits<wchar_t>>::empty_get
          (bufferedbuf<wchar_t,std::char_traits<wchar_t>> *this)

{
  uint uVar1;
  bool bVar2;
  ulonglong uVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  byte bVar8;
  ulonglong uVar9;
  longlong lVar10;
  longlong lVar11;
  void *local_30;
  uint local_2c [11];
  
  bVar2 = false;
  if ((*(int *)(this + 0x40) < 0) && (*(uint *)(this + 8) < *(uint *)(this + 0xc))) {
    bVar2 = true;
  }
  if (bVar2) {
    uVar6 = 0xffffffffffffffff;
  }
  else {
    uVar5 = *(uint *)(this + 0x34);
    iVar4 = *(int *)(this + 0x28) + *(int *)(this + 0x24) * 4;
    *(int *)(this + 0x34) = iVar4;
    lVar11 = (ulonglong)uVar5 - (ulonglong)*(uint *)(this + 0x30);
    *(int *)(this + 0x30) = iVar4;
    uVar5 = *(uint *)(this + 0xc);
    uVar1 = *(uint *)(this + 8);
    if (uVar1 < uVar5) {
      if (*(int *)(this + 0x40) == 0) {
        uVar5 = uVar5 - uVar1;
        uVar1 = *(uint *)(this + 0x34);
        uVar3 = (longlong)((int)uVar5 >> 2) + (ulonglong)((int)uVar5 < 0 && (uVar5 & 3) != 0) &
                0x3fffffff;
        uVar7 = (ulonglong)uVar1 + uVar3 * -4;
        local_30 = (void *)uVar7;
        uVar9 = ZEXT48(*(void **)(this + 8));
        _memmove(local_30,*(void **)(this + 8),(int)uVar3 * 4);
        do {
          bVar8 = (**(code **)(**(int **)(this + 0x44) + 8))
                            (*(int **)(this + 0x44),(longlong)(int)this + 0x38,local_30,
                             (ulonglong)uVar1,&local_30,uVar9,uVar7,local_2c);
          if (bVar8 == 2) {
            return 0xffffffffffffffff;
          }
          if (bVar8 < 2) {
            if (bVar8 != 0) {
              if (local_2c[0] == uVar9) {
                return 0xffffffffffffffff;
              }
              uVar7 = ZEXT48(local_30);
            }
            lVar11 = lVar11 + (local_2c[0] - uVar9);
          }
          else if (bVar8 < 4) {
            uVar5 = uVar1 - (int)local_30;
            lVar11 = lVar11 + ((longlong)((int)uVar5 >> 2) +
                               (ulonglong)((int)uVar5 < 0 && (uVar5 & 3) != 0) & 0x3fffffff) * 4;
          }
        } while (bVar8 == 1);
      }
      else {
        uVar5 = uVar5 - uVar1;
        lVar11 = lVar11 + (longlong)*(int *)(this + 0x40) *
                          (longlong)
                          (int)(((int)uVar5 >> 2) + (uint)((int)uVar5 < 0 && (uVar5 & 3) != 0));
      }
    }
    if (0 < (int)lVar11) {
      lVar10 = -lVar11;
      lVar11 = (longlong)((int)lVar10 >> 0x1f);
      (**(code **)(*(int *)this + 0x40))((longlong)(int)this,lVar11,lVar10,1);
    }
    if ((int)lVar11 < 0) {
      uVar6 = 0xffffffffffffffff;
    }
    else {
      uVar6 = 0;
      *(undefined4 *)(this + 0xc) = *(undefined4 *)(this + 8);
    }
  }
  return uVar6;
}


