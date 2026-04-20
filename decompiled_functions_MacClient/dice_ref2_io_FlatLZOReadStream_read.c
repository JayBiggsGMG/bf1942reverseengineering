/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::FlatLZOReadStream::read
 * Entry: 0028acd4
 * Naming: semantic
 */


/* dice::ref2::io::FlatLZOReadStream::read(void*, unsigned int) */

ulonglong __thiscall
dice::ref2::io::FlatLZOReadStream::read(FlatLZOReadStream *this,void *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  int iVar7;
  ulonglong uVar8;
  int iVar9;
  int iVar11;
  longlong lVar10;
  double dVar12;
  double dVar13;
  uint local_60;
  undefined4 local_5c;
  undefined4 local_58;
  uint uStack_54;
  longlong local_50;
  
  uVar8 = (ulonglong)(int)param_2;
  if (param_2 == 0) {
    uVar6 = 0;
  }
  else {
    if ((ulonglong)*(uint *)(*(int *)(this + 0x40) + 4) <
        (*(uint *)(this + 0x50) + uVar8 & 0xffffffff)) {
      uVar8 = (ulonglong)*(uint *)(*(int *)(this + 0x40) + 4) - (ulonglong)*(uint *)(this + 0x50);
    }
    dVar12 = 4503599627370496.0;
    dVar13 = 1.5;
    for (uVar6 = 0; (uVar6 & 0xffffffff) < (uVar8 & 0xffffffff); uVar6 = uVar6 + lVar10) {
      iVar9 = *(int *)(this + 0x20);
      bVar3 = false;
      if (iVar9 == -1) {
        bVar3 = true;
      }
      else {
        uVar2 = *(uint *)(*(int *)(this + 0x14) + iVar9 * 4);
        if ((*(uint *)(this + 0x50) < uVar2) ||
           (uVar2 + *(int *)(*(int *)(this + 8) + iVar9 * 0xc + 4) <= *(uint *)(this + 0x50))) {
          bVar3 = true;
        }
      }
      if (bVar3) {
        iVar11 = 0;
        iVar7 = 0;
        iVar9 = 0;
        for (uVar4 = (ulonglong)*(uint *)(this + 0xc); uVar4 != 0; uVar4 = uVar4 - 1) {
          if ((*(uint *)(*(int *)(this + 0x14) + iVar11) <= *(uint *)(this + 0x50)) &&
             (*(uint *)(this + 0x50) <
              *(uint *)(*(int *)(this + 0x14) + iVar11) + *(int *)(*(int *)(this + 8) + iVar7 + 4)))
          {
            iVar11 = iVar9 * 0xc;
            uVar2 = *(uint *)(*(int *)(this + 8) + iVar11);
            if (*(uint *)(this + 0x34) < uVar2) {
              local_58 = 0x43300000;
              local_60 = local_60 & 0xffffff;
              uVar5 = (ulonglong)*(uint *)(this + 0x34);
              uVar1 = (uint)(dVar13 * (double)(float)((double)CONCAT44(0x43300000,uVar2) - dVar12));
              local_50 = (longlong)(int)uVar1;
              uVar4 = (ulonglong)uVar1;
              uStack_54 = uVar2;
              if (uVar5 < uVar4) {
                std::__vec_deleter<char,std::allocator<char>>::append
                          ((longlong)(int)this + 0x30,uVar4 - uVar5,local_60);
              }
              else if (uVar4 < uVar5) {
                *(uint *)(this + 0x34) = uVar1;
              }
            }
            (**(code **)(**(int **)(*(int *)(this + 0x3c) + 0x10) + 0x28))
                      (*(int **)(*(int *)(this + 0x3c) + 0x10),0,
                       (ulonglong)*(uint *)(*(int *)(this + 0x40) + 8) +
                       (ulonglong)*(uint *)(*(int *)(this + 8) + iVar11 + 8) +
                       (ulonglong)*(uint *)(this + 0xc) * 0xc + 4);
            (**(code **)(**(int **)(*(int *)(this + 0x3c) + 0x10) + 0xc))
                      (*(int **)(*(int *)(this + 0x3c) + 0x10),*(undefined4 *)(this + 0x30),
                       *(undefined4 *)(*(int *)(this + 8) + iVar11));
            local_5c = *(undefined4 *)(this + 0x28);
            (*(code *)(&PTR__lzo1_decompress_0091a5c0)[*(int *)(*(int *)(this + 0x3c) + 0x5c) * 3])
                      (*(undefined4 *)(this + 0x30),*(undefined4 *)(*(int *)(this + 8) + iVar11),
                       *(undefined4 *)(this + 0x24),&local_5c,FlatArchive::m_workMemory);
            *(int *)(this + 0x20) = iVar9;
            break;
          }
          iVar11 = iVar11 + 4;
          iVar7 = iVar7 + 0xc;
          iVar9 = iVar9 + 1;
        }
      }
      lVar10 = 0x8000;
      if ((longlong)((uVar8 - uVar6) + -0x8000) < 1) {
        lVar10 = uVar8 - uVar6;
      }
      uVar2 = *(uint *)(*(int *)(this + 0x14) + *(int *)(this + 0x20) * 4);
      uVar5 = (ulonglong)*(uint *)(this + 0x50) + lVar10;
      uVar4 = (ulonglong)uVar2 +
              (ulonglong)*(uint *)(*(int *)(this + 8) + *(int *)(this + 0x20) * 0xc + 4);
      if ((uVar4 & 0xffffffff) <= (uVar5 & 0xffffffff)) {
        lVar10 = lVar10 - (uVar5 - uVar4);
      }
      _memcpy((void *)((int)param_1 + (int)uVar6),
              (void *)(*(int *)(this + 0x24) + (*(uint *)(this + 0x50) - uVar2)),(size_t)lVar10);
      *(size_t *)(this + 0x50) = *(int *)(this + 0x50) + (size_t)lVar10;
    }
  }
  return uVar6;
}


