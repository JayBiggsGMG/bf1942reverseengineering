/*
 * Program: Battlefield 1942
 * Function: Metrowerks::bufferedbuf<char,std::char_traits<char>>::flush_put
 * Entry: 00877534
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x008775d0) */
/* WARNING: Removing unreachable block (ram,0x008776fc) */
/* Metrowerks::bufferedbuf<char, std::char_traits<char> >::flush_put() */

undefined8 __thiscall
Metrowerks::bufferedbuf<char,std::char_traits<char>>::flush_put
          (bufferedbuf<char,std::char_traits<char>> *this)

{
  bool bVar1;
  longlong lVar2;
  int iVar3;
  byte bVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  uint local_20 [8];
  
  lVar2 = (longlong)(int)this;
  if (this[0x49] == (bufferedbuf<char,std::char_traits<char>>)0x0) {
    uVar6 = (ulonglong)*(uint *)(this + 0x10);
    while( true ) {
      uVar5 = (ulonglong)*(uint *)(this + 0x14);
      if (uVar5 <= uVar6) break;
      bVar4 = (**(code **)(**(int **)(this + 0x44) + 8))
                        (*(int **)(this + 0x44),lVar2 + 0x38,uVar6,uVar5,local_20,
                         *(undefined4 *)(this + 0x2c),uVar5 - 1,lVar2 + 0x30);
      if (bVar4 == 2) {
        return 0xffffffffffffffff;
      }
      if (bVar4 < 2) {
        if (bVar4 == 0) {
LAB_008775fc:
          if (this[0x48] != (bufferedbuf<char,std::char_traits<char>>)0x0) {
            if (*(uint *)(this + 0x30) < *(uint *)(this + 0x34)) {
              bVar4 = (**(code **)(**(int **)(this + 0x44) + 0x10))
                                (*(int **)(this + 0x44),lVar2 + 0x38,*(uint *)(this + 0x30),
                                 *(uint *)(this + 0x34),lVar2 + 0x30);
              if (bVar4 == 2) {
                return 0xffffffffffffffff;
              }
              if (bVar4 < 2) {
                if (bVar4 == 0) {
LAB_00877664:
                  this[0x48] = (bufferedbuf<char,std::char_traits<char>>)0x0;
                }
              }
              else if (bVar4 < 4) goto LAB_00877664;
            }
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
        goto LAB_008775fc;
      }
      bVar1 = local_20[0] == uVar6;
      uVar6 = (ulonglong)local_20[0];
      if (bVar1) {
        return 0xffffffffffffffff;
      }
    }
    if (this[0x48] != (bufferedbuf<char,std::char_traits<char>>)0x0) {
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
      this[0x48] = (bufferedbuf<char,std::char_traits<char>>)0x0;
    }
  }
  else {
    *(undefined4 *)(this + 0x30) = *(undefined4 *)(this + 0x14);
    iVar3 = write_buf(this);
    if (iVar3 == -1) {
      return 0xffffffffffffffff;
    }
  }
  if (this[0x4a] == (bufferedbuf<char,std::char_traits<char>>)0x0) {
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


