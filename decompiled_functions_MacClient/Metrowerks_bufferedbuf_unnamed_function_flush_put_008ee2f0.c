/*
 * Program: Battlefield 1942
 * Function: Metrowerks::bufferedbuf<wchar_t,std::char_traits<wchar_t>>::flush_put
 * Entry: 008ee2f0
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x008ee38c) */
/* WARNING: Removing unreachable block (ram,0x008ee4d0) */
/* Metrowerks::bufferedbuf<wchar_t, std::char_traits<wchar_t> >::flush_put() */

undefined8 __thiscall
Metrowerks::bufferedbuf<wchar_t,std::char_traits<wchar_t>>::flush_put
          (bufferedbuf<wchar_t,std::char_traits<wchar_t>> *this)

{
  bool bVar1;
  longlong lVar2;
  int iVar3;
  byte bVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  uint local_20 [8];
  
  lVar2 = (longlong)(int)this;
  if (this[0x49] == (bufferedbuf<wchar_t,std::char_traits<wchar_t>>)0x0) {
    uVar6 = (ulonglong)*(uint *)(this + 0x10);
    while( true ) {
      uVar5 = (ulonglong)*(uint *)(this + 0x14);
      if (uVar5 <= uVar6) break;
      bVar4 = (**(code **)(**(int **)(this + 0x44) + 8))
                        (*(int **)(this + 0x44),lVar2 + 0x38,uVar6,uVar5,local_20,
                         *(undefined4 *)(this + 0x2c),uVar5 - 4,lVar2 + 0x30);
      if (bVar4 == 2) {
        return 0xffffffffffffffff;
      }
      if (bVar4 < 2) {
        if (bVar4 == 0) {
LAB_008ee3b8:
          bVar1 = false;
          if ((this[0x48] != (bufferedbuf<wchar_t,std::char_traits<wchar_t>>)0x0) &&
             (*(uint *)(this + 0x30) < *(uint *)(this + 0x34))) {
            bVar1 = true;
          }
          if (bVar1) {
            bVar4 = (**(code **)(**(int **)(this + 0x44) + 0x10))
                              (*(int **)(this + 0x44),lVar2 + 0x38,*(undefined4 *)(this + 0x30),
                               *(undefined4 *)(this + 0x34),lVar2 + 0x30);
            if (bVar4 == 2) {
              return 0xffffffffffffffff;
            }
            if (bVar4 < 2) {
              if (bVar4 == 0) {
LAB_008ee438:
                this[0x48] = (bufferedbuf<wchar_t,std::char_traits<wchar_t>>)0x0;
              }
            }
            else if (bVar4 < 4) goto LAB_008ee438;
          }
        }
        iVar3 = write_buf(this);
        if (iVar3 == -1) {
          return 0xffffffffffffffff;
        }
        *(undefined4 *)(this + 0x30) = *(undefined4 *)(this + 0x28);
        *(undefined4 *)(this + 0x2c) = *(undefined4 *)(this + 0x28);
      }
      else if (bVar4 < 4) {
        *(int *)(this + 0x2c) = (int)uVar6;
        *(undefined4 *)(this + 0x30) = *(undefined4 *)(this + 0x14);
        local_20[0] = *(uint *)(this + 0x14);
        goto LAB_008ee3b8;
      }
      bVar1 = local_20[0] == uVar6;
      uVar6 = (ulonglong)local_20[0];
      if (bVar1) {
        return 0xffffffffffffffff;
      }
    }
    if (this[0x48] != (bufferedbuf<wchar_t,std::char_traits<wchar_t>>)0x0) {
      do {
        bVar4 = (**(code **)(**(int **)(this + 0x44) + 0x10))
                          (*(int **)(this + 0x44),lVar2 + 0x38,*(undefined4 *)(this + 0x2c),
                           *(undefined4 *)(this + 0x34),lVar2 + 0x30);
        if (bVar4 == 2) {
          return 0xffffffffffffffff;
        }
        if ((bVar4 < 2) && (iVar3 = write_buf(this), iVar3 == -1)) {
          return 0xffffffffffffffff;
        }
      } while (bVar4 == 1);
      this[0x48] = (bufferedbuf<wchar_t,std::char_traits<wchar_t>>)0x0;
    }
  }
  else {
    *(undefined4 *)(this + 0x30) = *(undefined4 *)(this + 0x14);
    iVar3 = write_buf(this);
    if (iVar3 == -1) {
      return 0xffffffffffffffff;
    }
  }
  if (this[0x4a] == (bufferedbuf<wchar_t,std::char_traits<wchar_t>>)0x0) {
    *(undefined4 *)(this + 4) = 0;
    *(undefined4 *)(this + 8) = 0;
    *(undefined4 *)(this + 0xc) = 0;
    *(undefined4 *)(this + 0x14) = 0;
    *(undefined4 *)(this + 0x10) = 0;
    *(undefined4 *)(this + 0x18) = 0;
    *(undefined4 *)(this + 0x34) = 0;
    *(undefined4 *)(this + 0x30) = 0;
    *(undefined4 *)(this + 0x2c) = 0;
  }
  else {
    partition_put(this);
  }
  return 0;
}


