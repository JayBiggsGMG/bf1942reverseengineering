/*
 * Program: Battlefield 1942
 * Function: dice::anim::Skin::getVertexInformation
 * Entry: 003bc268
 * Naming: semantic
 */


/* dice::anim::Skin::getVertexInformation(dice::anim::Skeleton const*) */

longlong __thiscall dice::anim::Skin::getVertexInformation(Skin *this,Skeleton *param_1)

{
  int iVar1;
  int iVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  
  if ((this[0xc] == (Skin)0x0) && (param_1 != (Skeleton *)0x0)) {
    iVar1 = *(int *)(this + 0x2c);
    iVar4 = 0;
    for (iVar5 = 0; iVar5 < iVar1; iVar5 = iVar5 + 1) {
      iVar8 = 0;
      iVar6 = *(int *)(this + 0x28) + iVar4;
      for (uVar7 = 0; uVar7 < *(uint *)(iVar6 + 0x10); uVar7 = uVar7 + 1) {
        iVar2 = (uint)*(ushort *)(*(int *)(iVar6 + 0xc) + iVar8) * 2;
        sVar3 = *(short *)(*(int *)(this + 0x10) + iVar2);
        if (sVar3 == -1) {
          sVar3 = Skeleton::getBoneIndex(param_1,*(short *)(*(int *)(this + 0x1c) + iVar2));
          if (sVar3 == -1) {
            *(undefined2 *)(*(int *)(this + 0x10) + iVar2) = 0xfffe;
          }
          else {
            *(short *)(*(int *)(this + 0x10) + iVar2) = sVar3;
          }
        }
        *(short *)(*(int *)(iVar6 + 0xc) + iVar8) = sVar3;
        iVar8 = iVar8 + 0x12;
      }
      iVar4 = iVar4 + 0x18;
    }
    this[0xc] = (Skin)0x1;
    *(undefined4 *)(this + 0x20) = 0;
  }
  return (longlong)(int)this + 0x28;
}


