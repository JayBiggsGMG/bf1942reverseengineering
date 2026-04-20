/*
 * Program: Battlefield 1942
 * Function: dice::bf::Nametags::Update
 * Entry: 005c0af8
 * Naming: semantic
 */


/* dice::bf::Nametags::Update(float) */

void __thiscall dice::bf::Nametags::Update(Nametags *this,float param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  
  if (ref2::world::playerManager != (int *)0x0) {
    if (this[0x18] == (Nametags)0x0) {
      *(float *)(this + 0x1c) = *(float *)(this + 0x1c) + param_1;
    }
    else {
      *(float *)(this + 0x1c) = *(float *)(this + 0x1c) + param_1;
      iVar2 = (**(code **)(*ref2::world::playerManager + 0x2c))();
      dVar7 = 0.0;
      dVar6 = 2.0;
      dVar8 = 10.0;
      for (iVar1 = *(int *)(iVar2 + 8); iVar1 != iVar2 + 4; iVar1 = *(int *)(iVar1 + 4)) {
        iVar3 = getBFPlayer(*(IPlayer **)(iVar1 + 8));
        iVar4 = (**(code **)(*ref2::world::playerManager + 0x20))();
        if (iVar3 != iVar4) {
          dVar5 = -(double)(float)(dVar6 * (double)*(float *)(this + 0x1c) -
                                  (double)*(float *)(iVar3 + 0x194));
          if (dVar5 < dVar7) {
            dVar5 = dVar7;
          }
          *(float *)(iVar3 + 0x194) = (float)dVar5;
          dVar5 = (double)(*(float *)(iVar3 + 0x198) -
                          (float)((double)*(float *)(this + 0x1c) / dVar8));
          if (dVar5 < dVar7) {
            dVar5 = dVar7;
          }
          *(float *)(iVar3 + 0x198) = (float)dVar5;
        }
      }
      getPlayerInScoop(this);
      this[0x18] = (Nametags)0x0;
      *(float *)(this + 0x1c) = 0.0;
    }
  }
  return;
}


