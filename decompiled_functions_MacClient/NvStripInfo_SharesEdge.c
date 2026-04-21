/*
 * Program: Battlefield 1942
 * Function: NvStripInfo::SharesEdge
 * Entry: 00367d98
 * Naming: semantic
 */


/* NvStripInfo::SharesEdge(NvFaceInfo const*, std::vector<NvEdgeInfo*, std::allocator<NvEdgeInfo*>
   >&) */

undefined8 __thiscall NvStripInfo::SharesEdge(NvStripInfo *this,NvFaceInfo *param_1,vector *param_2)

{
  int iVar1;
  ulonglong uVar2;
  int iVar3;
  
  iVar3 = NvStripifier::FindEdgeInfo(param_2,*(int *)param_1,*(int *)(param_1 + 4));
  iVar1 = *(int *)(iVar3 + 4);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else if (*(int *)(this + 0x1c) < 0) {
    uVar2 = (ulonglong)(LZCOUNT(*(int *)(this + 0x18) - *(int *)(iVar1 + 0xc)) << 0x20) >> 0x25;
  }
  else {
    uVar2 = (ulonglong)(LZCOUNT(*(int *)(this + 0x18) - *(int *)(iVar1 + 0x10)) << 0x20) >> 0x25;
  }
  if (uVar2 == 0) {
    iVar1 = *(int *)(iVar3 + 8);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else if (*(int *)(this + 0x1c) < 0) {
      uVar2 = (ulonglong)(LZCOUNT(*(int *)(this + 0x18) - *(int *)(iVar1 + 0xc)) << 0x20) >> 0x25;
    }
    else {
      uVar2 = (ulonglong)(LZCOUNT(*(int *)(this + 0x18) - *(int *)(iVar1 + 0x10)) << 0x20) >> 0x25;
    }
    if (uVar2 == 0) {
      iVar3 = NvStripifier::FindEdgeInfo(param_2,*(int *)(param_1 + 4),*(int *)(param_1 + 8));
      iVar1 = *(int *)(iVar3 + 4);
      if (iVar1 == 0) {
        uVar2 = 0;
      }
      else if (*(int *)(this + 0x1c) < 0) {
        uVar2 = (ulonglong)(LZCOUNT(*(int *)(this + 0x18) - *(int *)(iVar1 + 0xc)) << 0x20) >> 0x25;
      }
      else {
        uVar2 = (ulonglong)(LZCOUNT(*(int *)(this + 0x18) - *(int *)(iVar1 + 0x10)) << 0x20) >> 0x25
        ;
      }
      if (uVar2 == 0) {
        iVar1 = *(int *)(iVar3 + 8);
        if (iVar1 == 0) {
          uVar2 = 0;
        }
        else if (*(int *)(this + 0x1c) < 0) {
          uVar2 = (ulonglong)(LZCOUNT(*(int *)(this + 0x18) - *(int *)(iVar1 + 0xc)) << 0x20) >>
                  0x25;
        }
        else {
          uVar2 = (ulonglong)(LZCOUNT(*(int *)(this + 0x18) - *(int *)(iVar1 + 0x10)) << 0x20) >>
                  0x25;
        }
        if (uVar2 == 0) {
          iVar3 = NvStripifier::FindEdgeInfo(param_2,*(int *)(param_1 + 8),*(int *)param_1);
          iVar1 = *(int *)(iVar3 + 4);
          if (iVar1 == 0) {
            uVar2 = 0;
          }
          else if (*(int *)(this + 0x1c) < 0) {
            uVar2 = (ulonglong)(LZCOUNT(*(int *)(this + 0x18) - *(int *)(iVar1 + 0xc)) << 0x20) >>
                    0x25;
          }
          else {
            uVar2 = (ulonglong)(LZCOUNT(*(int *)(this + 0x18) - *(int *)(iVar1 + 0x10)) << 0x20) >>
                    0x25;
          }
          if (uVar2 == 0) {
            iVar1 = *(int *)(iVar3 + 8);
            if (iVar1 == 0) {
              uVar2 = 0;
            }
            else if (*(int *)(this + 0x1c) < 0) {
              uVar2 = (ulonglong)(LZCOUNT(*(int *)(this + 0x18) - *(int *)(iVar1 + 0xc)) << 0x20) >>
                      0x25;
            }
            else {
              uVar2 = (ulonglong)(LZCOUNT(*(int *)(this + 0x18) - *(int *)(iVar1 + 0x10)) << 0x20)
                      >> 0x25;
            }
            if (uVar2 == 0) {
              return 0;
            }
          }
          return 1;
        }
      }
      return 1;
    }
  }
  return 1;
}


