/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FreeCamera::handleUpdate
 * Entry: 00168ddc
 * Naming: semantic
 */


/* dice::ref2::world::FreeCamera::handleUpdate(float, unsigned int) */

void dice::ref2::world::FreeCamera::handleUpdate(float param_1,uint param_2)

{
  int iVar1;
  float *pfVar2;
  double dVar3;
  float local_30;
  float local_2c;
  float local_28;
  
  dVar3 = (double)param_1;
  iVar1 = (**(code **)(*bf::game + 8))(bf::game,0x1d4c1);
  if ((iVar1 != 0) && (*(char *)(param_2 + 0x1b8) != '\0')) {
    if ((double)*(float *)(param_2 + 0x15c) != -1.0) {
      *(float *)(param_2 + 0x15c) = (float)((double)*(float *)(param_2 + 0x15c) + dVar3);
    }
  }
  pfVar2 = (float *)(**(code **)(*(int *)param_2 + 0x30))(param_2);
  local_30 = *pfVar2;
  local_2c = pfVar2[1];
  local_28 = pfVar2[2];
  dVar3 = (double)(**(code **)(*geom::terrainBase + 0x44))((double)local_30,(double)local_28);
  if (local_2c < (float)(dVar3 + 1.0)) {
    local_2c = (float)(dVar3 + 1.0);
    (**(code **)(*(int *)param_2 + 0x34))(param_2,&local_30);
  }
  return;
}


