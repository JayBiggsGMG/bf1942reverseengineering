/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectDrawer::objectsVisualUpdate
 * Entry: 001a0544
 * Naming: semantic
 */


/* dice::ref2::world::ObjectDrawer::objectsVisualUpdate(std::vector<dice::ref2::world::IObject*,
   std::allocator<dice::ref2::world::IObject*> >&, float) */

void __thiscall
dice::ref2::world::ObjectDrawer::objectsVisualUpdate
          (ObjectDrawer *this,vector *param_1,float param_2)

{
  IObject *pIVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  undefined4 *puVar6;
  double dVar7;
  double dVar8;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  float local_68;
  float local_64;
  float local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  
  dVar7 = (double)param_2;
  iVar5 = (**(code **)(*bf::game + 0x74))();
  if (iVar5 == 4) {
    if (DAT_0090d218 == '\x01') {
      puVar6 = *(undefined4 **)param_1;
      while( true ) {
        if (puVar6 == (undefined4 *)(*(int *)param_1 + *(int *)(param_1 + 4) * 4)) break;
        pIVar1 = (IObject *)*puVar6;
        if ((*(uint *)(pIVar1 + 4) & 0x2000) != 0) {
          iVar5 = (**(code **)(**(int **)(this + 0x20) + 0x5c))();
          local_68 = *(float *)(iVar5 + 0x30);
          local_64 = *(float *)(iVar5 + 0x34);
          local_60 = *(float *)(iVar5 + 0x38);
          iVar5 = (**(code **)(*(int *)pIVar1 + 0x38))(pIVar1);
          local_40 = local_64 - *(float *)(iVar5 + 0x34);
          local_44 = local_68 - *(float *)(iVar5 + 0x30);
          local_3c = local_60 - *(float *)(iVar5 + 0x38);
          dVar8 = (double)_sqrt((double)(local_3c * local_3c +
                                        local_44 * local_44 + local_40 * local_40));
          (**(code **)(*(int *)pIVar1 + 0x44))(dVar7,(double)(float)dVar8,pIVar1);
        }
        if (((*(uint *)(pIVar1 + 4) & 0x80) != 0) && (*(int *)(pIVar1 + 0x50) == 0)) {
          iVar5 = (**(code **)(*(int *)pIVar1 + 0x38))(pIVar1);
          local_5c = *(undefined4 *)(iVar5 + 0x30);
          local_58 = *(undefined4 *)(iVar5 + 0x34);
          local_54 = *(undefined4 *)(iVar5 + 0x38);
          dVar8 = (double)(**(code **)(*geom::terrainBase + 0x40))(geom::terrainBase,&local_5c);
          setIntensityObjectGeometry(this,pIVar1,(float)dVar8,(float)dVar7);
        }
        puVar6 = puVar6 + 1;
      }
      DAT_0090d218 = '\0';
    }
  }
  else {
    puVar6 = *(undefined4 **)param_1;
    while( true ) {
      if (puVar6 == (undefined4 *)(*(int *)param_1 + *(int *)(param_1 + 4) * 4)) break;
      pIVar1 = (IObject *)*puVar6;
      if ((*(uint *)(pIVar1 + 4) & 0x2000) != 0) {
        iVar5 = (**(code **)(**(int **)(this + 0x20) + 0x5c))();
        fVar2 = *(float *)(iVar5 + 0x30);
        fVar3 = *(float *)(iVar5 + 0x34);
        fVar4 = *(float *)(iVar5 + 0x38);
        iVar5 = (**(code **)(*(int *)pIVar1 + 0x38))(pIVar1);
        local_4c = fVar3 - *(float *)(iVar5 + 0x34);
        local_50 = fVar2 - *(float *)(iVar5 + 0x30);
        local_48 = fVar4 - *(float *)(iVar5 + 0x38);
        dVar8 = (double)_sqrt((double)(local_48 * local_48 +
                                      local_50 * local_50 + local_4c * local_4c));
        (**(code **)(*(int *)pIVar1 + 0x44))(dVar7,(double)(float)dVar8,pIVar1);
      }
      if (((*(uint *)(pIVar1 + 4) & 0x80) != 0) && (*(int *)(pIVar1 + 0x50) == 0)) {
        iVar5 = (**(code **)(*(int *)pIVar1 + 0x38))(pIVar1);
        local_74 = *(undefined4 *)(iVar5 + 0x30);
        local_70 = *(undefined4 *)(iVar5 + 0x34);
        local_6c = *(undefined4 *)(iVar5 + 0x38);
        dVar8 = (double)(**(code **)(*geom::terrainBase + 0x40))(geom::terrainBase,&local_74);
        setIntensityObjectGeometry(this,pIVar1,(float)dVar8,(float)dVar7);
      }
      puVar6 = puVar6 + 1;
    }
    DAT_0090d218 = '\x01';
  }
  return;
}


