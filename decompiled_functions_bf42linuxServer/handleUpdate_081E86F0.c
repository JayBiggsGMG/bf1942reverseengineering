// Original: handleUpdate
// Cleaned: handleUpdate
// Address: 0x081E86F0


/* dice::ref2::world::EffectBundle::handleUpdate(float, unsigned int) */

void __thiscall
dice::ref2::world::EffectBundle::handleUpdate(EffectBundle *this,float param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  float fVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  longdouble lVar7;
  
  if ((param_2 & 4) == 0) {
    iVar1 = *(int *)(this + 0x4c);
    if ((0.0 < *(float *)(this + 0x108)) &&
       (fVar3 = *(float *)(this + 0x108) - param_1, *(float *)(this + 0x108) = fVar3, fVar3 < 0.0))
    {
      (**(code **)(*(int *)this + 0x18))(this);
    }
    if (0.0 <= *(float *)(iVar1 + 0x150)) {
      lVar7 = (longdouble)(**(code **)(*geom::terrainBase + 0x5c))(geom::terrainBase,0,0);
      iVar4 = (**(code **)(*(int *)this + 0x38))(this);
      fVar3 = (float)lVar7 - *(float *)(iVar4 + 4);
      if (((fVar3 < 0.0) || (fVar3 < *(float *)(iVar1 + 0x150))) ||
         (*(float *)(iVar1 + 0x154) < fVar3)) {
        if (this[0x103] != (EffectBundle)0x0) {
          this[0x103] = (EffectBundle)0x0;
          piVar5 = (int *)(**(code **)(*(int *)this + 0x7c))(this);
          piVar6 = (int *)0x0;
          if (piVar5 != (int *)0x0) {
            piVar6 = (int *)(**(code **)(*piVar5 + 8))(piVar5,IID_IPlayerObject,iVar1,iVar1);
          }
          while (piVar6 != (int *)0x0) {
            (**(code **)(*piVar6 + 0x9c))(piVar6,1,0,piVar6);
            piVar5 = (int *)piVar6[0x15];
            piVar6 = (int *)0x0;
            if (piVar5 != (int *)0x0) {
              piVar6 = (int *)(**(code **)(*piVar5 + 8))(piVar5,IID_IPlayerObject,0,0);
            }
          }
        }
      }
      else if (this[0x103] == (EffectBundle)0x0) {
        this[0x103] = (EffectBundle)0x1;
        piVar5 = (int *)(**(code **)(*(int *)this + 0x7c))(this);
        piVar6 = (int *)0x0;
        if (piVar5 != (int *)0x0) {
          piVar6 = (int *)(**(code **)(*piVar5 + 8))(piVar5,IID_IPlayerObject,iVar1,iVar1);
        }
        while (piVar5 = piVar6, piVar5 != (int *)0x0) {
          (**(code **)(*piVar5 + 0x9c))(piVar5,0,0,piVar5);
          piVar2 = (int *)piVar5[0x15];
          piVar6 = (int *)0x0;
          if (piVar2 != (int *)0x0) {
            piVar6 = (int *)(**(code **)(*piVar2 + 8))(piVar2,IID_IPlayerObject,piVar5,piVar5);
          }
        }
        piVar6 = *(int **)(this + 0xf8);
        if (piVar6 != (int *)0x0) {
          (**(code **)(*piVar6 + 0x14))(piVar6);
          (**(code **)(**(int **)(this + 0xf8) + 0x1c))
                    (*(undefined4 *)(this + 0xf8),0,*(undefined4 *)(this + 0x110));
          (**(code **)(**(int **)(this + 0xf8) + 0x1c))
                    (*(undefined4 *)(this + 0xf8),1,*(undefined4 *)(this + 0x10c));
        }
      }
    }
  }
  return;
}

