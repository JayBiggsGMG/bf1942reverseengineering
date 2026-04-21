// Original: getObjects
// Cleaned: getObjects
// Address: 0x081ACA80


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::QuadTreeCuller::getObjects(dice::ref2::Pos3 const&, dice::ref2::Vec3 const&,
   std::vector<std::pair<float, dice::ref2::world::IObject*>, std::allocator<std::pair<float,
   dice::ref2::world::IObject*> > >&) */

void __thiscall
dice::ref2::world::QuadTreeCuller::getObjects
          (QuadTreeCuller *this,Pos3 *param_1,Vec3 *param_2,vector *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  if (*(int *)(this + 0x6c) != 0) {
    quadTreeCuller_nNodesVisited = quadTreeCuller_nNodesVisited + 1;
    *(vector **)(this + 0x68) = param_3;
    uVar4 = *(undefined4 *)(param_1 + 4);
    uVar5 = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(this + 0x30) = *(undefined4 *)param_1;
    *(undefined4 *)(this + 0x34) = uVar4;
    *(undefined4 *)(this + 0x38) = uVar5;
    fVar1 = *(float *)(param_2 + 4);
    fVar2 = *(float *)(param_2 + 8);
    *(float *)(this + 0x3c) = *(float *)param_2 + *(float *)(this + 0x30);
    *(float *)(this + 0x40) = fVar1 + *(float *)(this + 0x34);
    *(float *)(this + 0x44) = fVar2 + *(float *)(this + 0x38);
    *(undefined4 *)(this + 0x48) = *(undefined4 *)param_2;
    *(undefined4 *)(this + 0x4c) = *(undefined4 *)(param_2 + 4);
    *(undefined4 *)(this + 0x50) = *(undefined4 *)(param_2 + 8);
    fVar1 = *(float *)(this + 0x48);
    fVar2 = *(float *)(this + 0x4c);
    fVar3 = *(float *)(this + 0x50);
    fVar7 = SQRT(fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1);
    *(float *)(this + 0x18) = fVar7;
    if (_DAT_08674608 <= fVar7) {
      fVar6 = 1.0 / fVar7;
      *(float *)(this + 0x48) = fVar1 * fVar6;
      *(float *)(this + 0x4c) = fVar2 * fVar6;
      fVar8 = _DAT_086648e8;
      fVar7 = fVar7 * _DAT_086648e8;
      *(float *)(this + 0x50) = fVar3 * fVar6;
      *(float *)(this + 0x18) = fVar7;
      uVar4 = *(undefined4 *)(param_2 + 8);
      *(undefined4 *)(this + 0x54) = *(undefined4 *)param_2;
      *(undefined4 *)(this + 0x58) = uVar4;
      fVar1 = *(float *)(this + 0x54);
      fVar2 = *(float *)(this + 0x58);
      fVar3 = SQRT(fVar2 * fVar2 + fVar1 * fVar1);
      fVar7 = 1.0 / fVar3;
      *(float *)(this + 100) = fVar3 * fVar8;
      *(float *)(this + 0x54) = fVar1 * fVar7;
      *(float *)(this + 0x58) = fVar2 * fVar7;
      *(float *)(this + 0x5c) =
           *(float *)(this + 0x30) + *(float *)(this + 0x54) * *(float *)(this + 100);
      *(float *)(this + 0x60) =
           *(float *)(this + 0x38) + *(float *)(this + 100) * *(float *)(this + 0x58);
      *(int *)(this + 0x70) = *(int *)(this + 0x70) + 1;
      getDirectionObjects(this,*(Node **)(this + 0x6c));
    }
  }
  return;
}

