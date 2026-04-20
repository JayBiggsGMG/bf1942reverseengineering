// Original: spawn
// Cleaned: spawn
// Address: 0x0816ADE0


/* dice::bf::BFSpawnPoint::spawn(dice::ref2::world::IObject*, float) */

bool dice::bf::BFSpawnPoint::spawn(IObject *param_1,float param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 != 0.0) {
    iVar1 = *(int *)param_2;
    uVar2 = (**(code **)(*(int *)param_1 + 0x38))(param_1);
    (**(code **)(iVar1 + 0x3c))(param_2,uVar2);
  }
  return param_2 != 0.0;
}

