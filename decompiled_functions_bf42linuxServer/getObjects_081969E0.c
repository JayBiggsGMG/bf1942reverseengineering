// Original: getObjects
// Cleaned: getObjects
// Address: 0x081969E0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::BinTreeCuller::getObjects(dice::ref2::Pos3 const&, dice::ref2::Vec3 const&,
   std::vector<std::pair<float, dice::ref2::world::IObject*>, std::allocator<std::pair<float,
   dice::ref2::world::IObject*> > >&) */

void __thiscall
dice::ref2::world::BinTreeCuller::getObjects
          (BinTreeCuller *this,Pos3 *param_1,Vec3 *param_2,vector *param_3)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  if (*(int *)(this + 8) != 0) {
    *(vector **)(this + 0x22c) = param_3;
    fVar5 = *(float *)param_2 * _DAT_086648e8;
    fVar7 = *(float *)(param_2 + 4) * _DAT_086648e8;
    fVar6 = _DAT_086648e8 * *(float *)(param_2 + 8);
    fVar1 = *(float *)(param_1 + 4);
    fVar2 = *(float *)(param_1 + 8);
    *(float *)(this + 0x10) = *(float *)param_1 + fVar5;
    *(float *)(this + 0x14) = fVar1 + fVar7;
    *(float *)(this + 0x18) = fVar2 + fVar6;
    fVar1 = SQRT(fVar6 * fVar6 + fVar7 * fVar7 + fVar5 * fVar5);
    *(float *)(this + 0x4c) = fVar1;
    if (_DAT_08674608 <= fVar1) {
      uVar3 = *(undefined4 *)(param_1 + 4);
      uVar4 = *(undefined4 *)(param_1 + 8);
      *(undefined4 *)(this + 0x1c) = *(undefined4 *)param_1;
      *(undefined4 *)(this + 0x20) = uVar3;
      *(undefined4 *)(this + 0x24) = uVar4;
      fVar1 = *(float *)(param_2 + 4);
      fVar2 = *(float *)(param_2 + 8);
      *(float *)(this + 0x28) = *(float *)param_2 + *(float *)(this + 0x1c);
      *(float *)(this + 0x2c) = fVar1 + *(float *)(this + 0x20);
      *(float *)(this + 0x30) = fVar2 + *(float *)(this + 0x24);
      *(undefined4 *)(this + 0x34) = *(undefined4 *)param_2;
      *(undefined4 *)(this + 0x38) = *(undefined4 *)(param_2 + 4);
      *(undefined4 *)(this + 0x3c) = *(undefined4 *)(param_2 + 8);
      fVar1 = 1.0 / (*(float *)(this + 0x3c) * *(float *)(this + 0x3c) +
                    *(float *)(this + 0x34) * *(float *)(this + 0x34) +
                    *(float *)(this + 0x38) * *(float *)(this + 0x38));
      *(float *)(this + 0x40) = *(float *)(this + 0x34) * fVar1;
      *(float *)(this + 0x44) = *(float *)(this + 0x38) * fVar1;
      *(float *)(this + 0x48) = *(float *)(this + 0x3c) * fVar1;
      getDirectionObjects(this,*(Node **)(this + 8));
    }
  }
  return;
}

