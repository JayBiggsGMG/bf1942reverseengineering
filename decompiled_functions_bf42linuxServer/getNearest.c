// Original: getNearest
// Cleaned: getNearest
// Address: 0x081AD9E0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::SpawnPointManager::getNearest(dice::ref2::Vec3 const&, float) */

int * __thiscall
dice::ref2::world::SpawnPointManager::getNearest
          (SpawnPointManager *this,Vec3 *param_1,float param_2)

{
  int iVar1;
  int *piVar2;
  float fVar3;
  char cVar4;
  int *piVar5;
  float *pfVar6;
  undefined4 extraout_ECX;
  SpawnPointManager *extraout_ECX_00;
  float local_74;
  int *local_70;
  int local_2c [7];
  
  local_74 = _DAT_086790a4;
  local_70 = (int *)0x0;
  iVar1 = *(int *)(this + 8);
  local_2c[0] = *(int *)(*(int *)(this + 8) + 8);
  if (local_2c[0] != iVar1) {
    do {
      piVar2 = *(int **)(local_2c[0] + 0x14);
      cVar4 = (**(code **)(*piVar2 + 0x14))(piVar2,param_2,this,this);
      if (cVar4 == '\0') {
        piVar5 = (int *)(**(code **)(*piVar2 + 8))(piVar2,IID_IObject,extraout_ECX,extraout_ECX);
        pfVar6 = (float *)(**(code **)(*piVar5 + 0x38))(piVar5);
        fVar3 = (*(float *)param_1 - *pfVar6) * (*(float *)param_1 - *pfVar6) +
                (*(float *)(param_1 + 4) - pfVar6[1]) * (*(float *)(param_1 + 4) - pfVar6[1]) +
                (*(float *)(param_1 + 8) - pfVar6[2]) * (*(float *)(param_1 + 8) - pfVar6[2]);
        if (fVar3 < local_74) {
          local_74 = fVar3;
          local_70 = piVar2;
        }
      }
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_2c);
      this = extraout_ECX_00;
    } while (local_2c[0] != iVar1);
  }
  return local_70;
}

