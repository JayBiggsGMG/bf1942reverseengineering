// Original: read
// Cleaned: read
// Address: 0x0842C220


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::io::FlatLZOReadStream::read(void*, unsigned int) */

ssize_t __thiscall
dice::ref2::io::FlatLZOReadStream::read
          (FlatLZOReadStream *this,int __fd,void *__buf,size_t __nbytes)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  size_t __n;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  int local_18c;
  int local_188;
  uint local_184;
  int local_180;
  uint local_178;
  void *local_174;
  int local_168;
  undefined1 local_161;
  undefined1 local_160 [336];
  
  local_174 = (void *)0x0;
  if (__buf != (void *)0x0) {
    uVar5 = *(uint *)(this + 0x48);
    if (*(uint *)(*(int *)(this + 0x40) + 4) < (int)__buf + uVar5) {
      __buf = (void *)(*(uint *)(*(int *)(this + 0x40) + 4) - uVar5);
    }
    local_174 = (void *)0x0;
    if (__buf != (void *)0x0) {
      do {
        bVar4 = false;
        local_184 = *(uint *)(this + 0x20);
        if (local_184 == 0xffffffff) {
          bVar4 = true;
          local_188 = *(int *)(this + 8);
          iVar7 = *(int *)(this + 0x14);
        }
        else {
          iVar7 = *(int *)(this + 0x14);
          uVar1 = *(uint *)(iVar7 + local_184 * 4);
          if (uVar5 < uVar1) {
            local_188 = *(int *)(this + 8);
          }
          else {
            local_188 = *(int *)(this + 8);
            if (uVar5 < uVar1 + *(int *)(local_188 + 4 + local_184 * 0xc)) goto LAB_0842c2bb;
          }
          bVar4 = true;
        }
LAB_0842c2bb:
        if (bVar4) {
          local_178 = 0;
          local_180 = *(int *)(this + 8);
          local_18c = 0;
          for (; local_178 < (uint)((*(int *)(this + 0xc) - local_180 >> 2) * -0x55555555);
              local_178 = local_178 + 1) {
            uVar1 = *(uint *)(iVar7 + local_178 * 4);
            if ((uVar1 <= uVar5) &&
               (puVar6 = (uint *)(local_188 + local_18c), uVar5 < uVar1 + puVar6[1])) {
              uVar5 = *(int *)(this + 0x34) - *(int *)(this + 0x30);
              if (uVar5 < *puVar6) {
                uVar1 = (uint)ROUND((float)*puVar6 * _DAT_086727d0);
                local_161 = 0;
                if (uVar1 < uVar5) {
                  std::vector<unsigned_char,std::allocator<unsigned_char>>::erase
                            (local_160,
                             (vector<unsigned_char,std::allocator<unsigned_char>> *)(this + 0x30),
                             uVar1 + *(int *)(this + 0x30),*(undefined4 *)(this + 0x34));
                  local_188 = *(int *)(this + 8);
                  local_180 = local_188;
                }
                else {
                  iVar7 = *(int *)(this + 0x34);
                  std::vector<unsigned_char,std::allocator<unsigned_char>>::_M_fill_insert
                            ((vector<unsigned_char,std::allocator<unsigned_char>> *)(this + 0x30),
                             iVar7,uVar1 - uVar5,&local_161);
                  local_188 = *(int *)(this + 8);
                  local_180 = local_188;
                }
              }
              (**(code **)(**(int **)(*(int *)(this + 0x3c) + 0x10) + 0x28))
                        (*(int **)(*(int *)(this + 0x3c) + 0x10),0,
                         *(int *)(*(int *)(this + 0x40) + 8) +
                         (*(int *)(this + 0xc) - local_180 >> 2) * 4 +
                         *(int *)(local_18c + 8 + local_188) + 4,iVar7);
              (**(code **)(**(int **)(*(int *)(this + 0x3c) + 0x10) + 0xc))
                        (*(int **)(*(int *)(this + 0x3c) + 0x10),*(undefined4 *)(this + 0x30),
                         *(undefined4 *)(local_18c + *(int *)(this + 8)));
              local_168 = *(int *)(this + 0x28) - *(int *)(this + 0x24);
              (**(code **)(FlatArchive::m_lzoAlgorithmInfo +
                          *(int *)(*(int *)(this + 0x3c) + 0x4c) * 0xc + 4))
                        (*(undefined4 *)(this + 0x30),
                         *(undefined4 *)(local_18c + *(int *)(this + 8)),
                         *(undefined4 *)(this + 0x24),&local_168,FlatArchive::m_workMemory);
              uVar5 = *(uint *)(this + 0x48);
              local_188 = *(int *)(this + 8);
              iVar7 = *(int *)(this + 0x14);
              *(uint *)(this + 0x20) = local_178;
              local_184 = local_178;
              break;
            }
            local_18c = local_18c + 0xc;
          }
        }
        __n = (int)__buf - (int)local_174;
        if (__n != 0x8000 && -1 < (int)(__n - 0x8000)) {
          __n = 0x8000;
        }
        iVar2 = *(int *)(this + 0x20);
        iVar3 = *(int *)(local_188 + 4 + iVar2 * 0xc);
        if ((uint)(iVar3 + *(int *)(iVar7 + local_184 * 4)) <= __n + uVar5) {
          __n = __n - ((__n + uVar5) - (iVar3 + *(int *)(iVar7 + iVar2 * 4)));
        }
        memcpy((void *)(__fd + (int)local_174),
               (void *)((uVar5 - *(int *)(iVar7 + iVar2 * 4)) + *(int *)(this + 0x24)),__n);
        local_174 = (void *)((int)local_174 + __n);
        uVar5 = *(int *)(this + 0x48) + __n;
        *(uint *)(this + 0x48) = uVar5;
      } while (local_174 < __buf);
    }
  }
  return (ssize_t)local_174;
}

