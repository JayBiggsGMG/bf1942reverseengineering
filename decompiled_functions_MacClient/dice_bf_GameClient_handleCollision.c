/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameClient::handleCollision
 * Entry: 004049f4
 * Naming: semantic
 */


/* dice::bf::GameClient::handleCollision(dice::ref2::world::IObject*, dice::ref2::world::IObject*,
   dice::ref2::Vec3 const&, dice::ref2::Vec3 const&, dice::ref2::Vec3 const&, int, int) */

void __thiscall
dice::bf::GameClient::handleCollision
          (GameClient *this,IObject *param_1,IObject *param_2,Vec3 *param_3,Vec3 *param_4,
          Vec3 *param_5,int param_6,int param_7)

{
  float fVar1;
  longlong lVar2;
  double dVar3;
  double dVar4;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  
  if ((param_1 != (IObject *)0x0) || (param_1 = param_2, param_2 != (IObject *)0x0)) {
    local_5c = *(float *)(param_4 + 4);
    local_60 = *(float *)param_4;
    local_58 = *(float *)(param_4 + 8);
    dVar4 = (double)(local_58 * local_58 + local_60 * local_60 + local_5c * local_5c);
    dVar3 = (double)_fabs((double)(float)(dVar4 - 1.0));
    if (1.1920929e-07 <= (float)dVar3) {
      dVar3 = (double)_fabs(dVar4);
      if (1.1920929e-07 <= (float)dVar3) {
        dVar3 = (double)_sqrt(dVar4);
        fVar1 = 1.0 / (float)dVar3;
        local_60 = local_60 * fVar1;
        local_5c = local_5c * fVar1;
        local_58 = local_58 * fVar1;
      }
      else {
        local_60 = 0.0;
        local_5c = 0.0;
        local_58 = 0.0;
      }
    }
    local_50 = *(float *)(param_3 + 4);
    local_54 = *(float *)param_3;
    local_4c = *(float *)(param_3 + 8);
    dVar4 = (double)(local_4c * local_4c + local_54 * local_54 + local_50 * local_50);
    dVar3 = (double)_fabs((double)(float)(dVar4 - 1.0));
    if (1.1920929e-07 <= (float)dVar3) {
      dVar3 = (double)_fabs(dVar4);
      if (1.1920929e-07 <= (float)dVar3) {
        dVar3 = (double)_sqrt(dVar4);
        fVar1 = 1.0 / (float)dVar3;
        local_54 = local_54 * fVar1;
        local_50 = local_50 * fVar1;
        local_4c = local_4c * fVar1;
      }
      else {
        local_54 = 0.0;
        local_50 = 0.0;
        local_4c = 0.0;
      }
    }
    dVar3 = (double)_fabs((double)(local_58 * local_4c + local_60 * local_54 + local_5c * local_50))
    ;
    dVar3 = (double)(float)dVar3;
    lVar2 = (**(code **)(*ref2::world::materialManager + 0x50))
                      (dVar3,ref2::world::materialManager,param_6,param_7);
    if (lVar2 != 0) {
      dVar4 = (double)_sqrt((double)(*(float *)(param_3 + 8) * *(float *)(param_3 + 8) +
                                    *(float *)param_3 * *(float *)param_3 +
                                    *(float *)(param_3 + 4) * *(float *)(param_3 + 4)));
      dVar4 = (double)(float)dVar4;
      (**(code **)(*(int *)param_1 + 0x30))(param_1);
      Game::playCollisionEffect(dVar3,dVar4,this);
    }
  }
  return;
}


