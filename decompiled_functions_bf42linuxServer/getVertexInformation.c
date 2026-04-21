// Original: getVertexInformation
// Cleaned: getVertexInformation
// Address: 0x0834C1C0


/* dice::anim::Skin::getVertexInformation(dice::anim::Skeleton const*) */

Skin * __thiscall dice::anim::Skin::getVertexInformation(Skin *this,Skeleton *param_1)

{
  int *piVar1;
  int iVar2;
  void *__dest;
  void *__src;
  int iVar3;
  int iVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  int local_174;
  int local_170;
  uint local_16c;
  int local_168;
  
  if ((this[4] == (Skin)0x0) && (param_1 != (Skeleton *)0x0)) {
    local_168 = 0;
    iVar4 = (*(int *)(this + 0x24) - *(int *)(this + 0x20) >> 3) * -0x55555555;
    if (0 < iVar4) {
      local_174 = 0;
      do {
        iVar7 = 0;
        iVar2 = *(int *)(this + 0x20);
        piVar1 = (int *)(local_174 + iVar2 + 0xc);
        local_170 = 0;
        for (local_16c = 0; iVar6 = *piVar1,
            local_16c < (uint)((*(int *)(local_174 + iVar2 + 0x10) - iVar6 >> 1) * 0x38e38e39);
            local_16c = local_16c + 1) {
          iVar3 = (uint)*(ushort *)(iVar7 + iVar6) * 2;
          sVar5 = *(short *)(*(int *)(this + 8) + iVar3);
          if (sVar5 == -1) {
            sVar5 = Skeleton::getBoneIndex(param_1,*(short *)(*(int *)(this + 0x14) + iVar3));
            if (sVar5 == -1) {
              *(undefined2 *)(iVar3 + *(int *)(this + 8)) = 0xfffe;
            }
            else {
              *(short *)(iVar3 + *(int *)(this + 8)) = sVar5;
            }
            iVar6 = *piVar1;
          }
          iVar7 = iVar7 + 0x12;
          *(short *)(local_170 + iVar6) = sVar5;
          local_170 = local_170 + 0x12;
        }
        local_174 = local_174 + 0x18;
        local_168 = local_168 + 1;
      } while (local_168 < iVar4);
    }
    __dest = *(void **)(this + 0x14);
    __src = *(void **)(this + 0x18);
    this[4] = (Skin)0x1;
    memmove(__dest,__src,0);
    *(uint *)(this + 0x18) = *(int *)(this + 0x18) - ((int)__src - (int)__dest & 0xfffffffeU);
  }
  return this + 0x20;
}

