// Original: disableBoneTree
// Cleaned: disableBoneTree
// Address: 0x08349060


/* dice::anim::Skeleton::disableBoneTree(short) */

void __thiscall dice::anim::Skeleton::disableBoneTree(Skeleton *this,short param_1)

{
  int iVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_18;
  
  if (*(int *)(this + 0x24) < 0) {
    sVar2 = getBoneIndex(this,param_1);
    iVar3 = (int)sVar2;
    *(int *)(this + 0x24) = iVar3;
    *(int *)(*(int *)this + 0xdc + iVar3 * 0xe8) = iVar3;
    local_18 = 0;
    iVar4 = *(int *)(this + 4);
    if (iVar4 < 1) {
      iVar6 = *(int *)this;
    }
    else {
      iVar6 = *(int *)this;
      iVar5 = 0;
      do {
        iVar1 = *(int *)(iVar5 + iVar6 + 4);
        if ((iVar1 != 0) && (iVar1 = *(int *)(iVar1 + 0xdc), -1 < iVar1)) {
          *(int *)(iVar5 + iVar6 + 0xdc) = iVar1;
          iVar6 = *(int *)this;
          iVar4 = *(int *)(this + 4);
        }
        iVar5 = iVar5 + 0xe8;
        local_18 = local_18 + 1;
      } while (local_18 < iVar4);
    }
    *(undefined4 *)(iVar6 + 0xdc + iVar3 * 0xe8) = 0xffffffff;
  }
  return;
}

