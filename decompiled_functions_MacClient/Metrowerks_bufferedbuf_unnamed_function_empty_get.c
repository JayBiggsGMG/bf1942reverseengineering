/*
 * Program: Battlefield 1942
 * Function: Metrowerks::bufferedbuf<char,std::char_traits<char>>::empty_get
 * Entry: 0087736c
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x00877450) */
/* Metrowerks::bufferedbuf<char, std::char_traits<char> >::empty_get() */

undefined8 __thiscall
Metrowerks::bufferedbuf<char,std::char_traits<char>>::empty_get
          (bufferedbuf<char,std::char_traits<char>> *this)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  byte bVar5;
  ulonglong uVar6;
  longlong lVar7;
  ulonglong uVar8;
  longlong lVar9;
  void *local_30;
  uint local_2c [11];
  
  if ((*(int *)(this + 0x40) < 0) && (*(uint *)(this + 8) < *(uint *)(this + 0xc))) {
    uVar3 = 0xffffffffffffffff;
  }
  else {
    uVar1 = *(uint *)(this + 0x34);
    *(int *)(this + 0x34) = *(int *)(this + 0x28) + *(int *)(this + 0x24);
    lVar9 = (ulonglong)uVar1 - (ulonglong)*(uint *)(this + 0x30);
    *(int *)(this + 0x30) = *(int *)(this + 0x28) + *(int *)(this + 0x24);
    uVar1 = *(uint *)(this + 0xc);
    uVar2 = *(uint *)(this + 8);
    if ((ulonglong)uVar2 < (ulonglong)uVar1) {
      if (*(int *)(this + 0x40) == 0) {
        uVar8 = (ulonglong)*(uint *)(this + 0x34);
        lVar7 = (ulonglong)uVar1 - (ulonglong)uVar2;
        uVar4 = uVar8 - lVar7;
        local_30 = (void *)uVar4;
        uVar6 = ZEXT48(*(void **)(this + 8));
        _memmove(local_30,*(void **)(this + 8),(size_t)lVar7);
        do {
          bVar5 = (**(code **)(**(int **)(this + 0x44) + 8))
                            (*(int **)(this + 0x44),(longlong)(int)this + 0x38,local_30,uVar8,
                             &local_30,uVar6,uVar4,local_2c);
          if (bVar5 == 2) {
            return 0xffffffffffffffff;
          }
          if (bVar5 < 2) {
            if (bVar5 != 0) {
              if (local_2c[0] == uVar6) {
                return 0xffffffffffffffff;
              }
              uVar4 = ZEXT48(local_30);
            }
            lVar9 = lVar9 + (local_2c[0] - uVar6);
          }
          else if (bVar5 < 4) {
            lVar9 = lVar9 + (uVar8 - ZEXT48(local_30));
          }
        } while (bVar5 == 1);
      }
      else {
        lVar9 = lVar9 + (longlong)*(int *)(this + 0x40) * (longlong)(int)(uVar1 - uVar2);
      }
    }
    if (0 < (int)lVar9) {
      lVar7 = -lVar9;
      lVar9 = (longlong)((int)lVar7 >> 0x1f);
      (**(code **)(*(int *)this + 0x40))((longlong)(int)this,lVar9,lVar7,1);
    }
    if ((int)lVar9 < 0) {
      uVar3 = 0xffffffffffffffff;
    }
    else {
      uVar3 = 0;
      *(undefined4 *)(this + 0xc) = *(undefined4 *)(this + 8);
    }
  }
  return uVar3;
}


