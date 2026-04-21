// Original: objectsVisualUpdate
// Cleaned: objectsVisualUpdate
// Address: 0x0819F1A0


/* dice::ref2::world::ObjectDrawer::objectsVisualUpdate(std::vector<dice::ref2::world::IObject*,
   std::allocator<dice::ref2::world::IObject*> >&, float) */

void __thiscall
dice::ref2::world::ObjectDrawer::objectsVisualUpdate
          (ObjectDrawer *this,vector *param_1,float param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  float extraout_EDX;
  float extraout_EDX_00;
  int *piVar4;
  float local_4c;
  float local_48;
  float local_44;
  float local_3c;
  float local_38;
  float local_34;
  float local_2c;
  float local_28;
  float local_24;
  
  iVar2 = (**(code **)(*bf::game + 0x74))(bf::game);
  if (iVar2 == 4) {
    if (objectsVisualUpdate(std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>&,float)
        ::firstPausedFrame == '\x01') {
      piVar4 = *(int **)param_1;
      if (piVar4 != *(int **)(param_1 + 4)) {
        do {
          piVar1 = (int *)*piVar4;
          uVar3 = piVar1[1];
          if ((uVar3 & 0x2000) != 0) {
            iVar2 = (**(code **)(**(int **)(this + 0x20) + 0x5c))(*(int **)(this + 0x20));
            local_4c = *(float *)(iVar2 + 0x30);
            local_48 = *(float *)(iVar2 + 0x34);
            local_44 = *(float *)(iVar2 + 0x38);
            iVar2 = (**(code **)(*piVar1 + 0x40))(piVar1);
            local_3c = local_4c - *(float *)(iVar2 + 0x30);
            local_38 = local_48 - *(float *)(iVar2 + 0x34);
            local_34 = local_44 - *(float *)(iVar2 + 0x38);
            local_2c = local_3c;
            local_28 = local_38;
            local_24 = local_34;
            (**(code **)(*piVar1 + 0x4c))
                      (piVar1,param_2,
                       SQRT(local_34 * local_34 + local_3c * local_3c + local_38 * local_38));
            uVar3 = piVar1[1];
          }
          if (((char)uVar3 < '\0') && (piVar1[0x14] == 0)) {
            iVar2 = (**(code **)(*piVar1 + 0x40))(piVar1);
            local_4c = *(float *)(iVar2 + 0x30);
            local_48 = *(float *)(iVar2 + 0x34);
            local_44 = *(float *)(iVar2 + 0x38);
            (**(code **)(*geom::terrainBase + 0x40))(geom::terrainBase,&local_4c);
            setIntensityObjectGeometry((IObject *)param_2,extraout_EDX_00,(float)this);
          }
          piVar4 = piVar4 + 1;
        } while (piVar4 != *(int **)(param_1 + 4));
      }
      objectsVisualUpdate(std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>&,float)
      ::firstPausedFrame = '\0';
    }
  }
  else {
    piVar4 = *(int **)param_1;
    if (piVar4 != *(int **)(param_1 + 4)) {
      do {
        piVar1 = (int *)*piVar4;
        uVar3 = piVar1[1];
        if ((uVar3 & 0x2000) != 0) {
          iVar2 = (**(code **)(**(int **)(this + 0x20) + 0x5c))(*(int **)(this + 0x20));
          local_2c = *(float *)(iVar2 + 0x30);
          local_28 = *(float *)(iVar2 + 0x34);
          local_24 = *(float *)(iVar2 + 0x38);
          iVar2 = (**(code **)(*piVar1 + 0x40))(piVar1);
          local_4c = local_2c - *(float *)(iVar2 + 0x30);
          local_48 = local_28 - *(float *)(iVar2 + 0x34);
          local_44 = local_24 - *(float *)(iVar2 + 0x38);
          local_3c = local_4c;
          local_38 = local_48;
          local_34 = local_44;
          (**(code **)(*piVar1 + 0x4c))
                    (piVar1,param_2,
                     SQRT(local_44 * local_44 + local_4c * local_4c + local_48 * local_48));
          uVar3 = piVar1[1];
        }
        if (((char)uVar3 < '\0') && (piVar1[0x14] == 0)) {
          iVar2 = (**(code **)(*piVar1 + 0x40))(piVar1);
          local_4c = *(float *)(iVar2 + 0x30);
          local_48 = *(float *)(iVar2 + 0x34);
          local_44 = *(float *)(iVar2 + 0x38);
          (**(code **)(*geom::terrainBase + 0x40))(geom::terrainBase,&local_4c);
          setIntensityObjectGeometry((IObject *)param_2,extraout_EDX,(float)this);
        }
        piVar4 = piVar4 + 1;
      } while (piVar4 != *(int **)(param_1 + 4));
    }
    objectsVisualUpdate(std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>&,float)
    ::firstPausedFrame = '\x01';
  }
  return;
}

