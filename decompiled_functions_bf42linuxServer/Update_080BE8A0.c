// Original: Update
// Cleaned: Update
// Address: 0x080BE8A0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::Nametags::Update(float) */

void __thiscall dice::bf::Nametags::Update(Nametags *this,float param_1)

{
  float fVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  piVar3 = ref2::world::playerManager;
  if (ref2::world::playerManager != (int *)0x0) {
    if (this[0x18] == (Nametags)0x0) {
      *(float *)(this + 0x1c) = param_1 + *(float *)(this + 0x1c);
    }
    else {
      *(float *)(this + 0x1c) = param_1 + *(float *)(this + 0x1c);
      piVar2 = (int *)(**(code **)(*piVar3 + 0x2c))(piVar3);
      piVar3 = *(int **)*piVar2;
      if (piVar3 != (int *)*piVar2) {
        do {
          iVar4 = getBFPlayer((IPlayer *)piVar3[2]);
          iVar5 = (**(code **)(*ref2::world::playerManager + 0x20))(ref2::world::playerManager);
          if (iVar4 != iVar5) {
            fVar1 = *(float *)(iVar4 + 0x17c) - (*(float *)(this + 0x1c) + *(float *)(this + 0x1c));
            if (fVar1 < 0.0) {
              fVar1 = 0.0;
            }
            *(float *)(iVar4 + 0x17c) = fVar1;
            fVar1 = *(float *)(iVar4 + 0x180) - *(float *)(this + 0x1c) / _DAT_0866d614;
            if (fVar1 < 0.0) {
              fVar1 = 0.0;
            }
            *(float *)(iVar4 + 0x180) = fVar1;
          }
          piVar3 = (int *)*piVar3;
        } while (piVar3 != (int *)*piVar2);
      }
      getPlayerInScoop(this);
      this[0x18] = (Nametags)0x0;
      *(undefined4 *)(this + 0x1c) = 0;
    }
  }
  return;
}

