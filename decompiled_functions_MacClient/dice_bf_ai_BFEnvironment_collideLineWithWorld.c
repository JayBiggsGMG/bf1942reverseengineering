/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BFEnvironment::collideLineWithWorld
 * Entry: 00671514
 * Naming: semantic
 */


/* dice::bf::ai::BFEnvironment::collideLineWithWorld(dice::ref2::Pos3 const&, dice::ref2::Pos3
   const&, std::vector<dice::bf::ai::IAIObject*, std::allocator<dice::bf::ai::IAIObject*> > const&,
   __bool8, float, __bool8) */

undefined8
dice::bf::ai::BFEnvironment::collideLineWithWorld
          (undefined8 param_1_00,int param_1,float *param_2,float *param_3,undefined4 param_5,
          char param_6,undefined8 param_7,undefined1 param_8)

{
  int *piVar2;
  char cVar3;
  undefined8 uVar1;
  undefined1 auStack_b0 [12];
  undefined4 local_a4;
  undefined1 auStack_a0 [4];
  undefined1 auStack_9c [4];
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  undefined **local_50;
  undefined4 local_4c;
  undefined1 local_48;
  undefined **local_44;
  undefined4 local_40;
  undefined1 local_3c;
  
  piVar2 = (int *)(**(code **)(*ref2::geom::terrainBase + 8))(ref2::geom::terrainBase,0xb54616fc);
  local_5c = *param_2;
  local_58 = param_2[1];
  local_98 = *param_3 - local_5c;
  local_54 = param_2[2];
  local_94 = param_3[1] - local_58;
  local_90 = param_3[2] - local_54;
  local_8c = 0.0;
  local_88 = 0.0;
  local_84 = 0.0;
  local_80 = 0.0;
  local_7c = 0.0;
  local_78 = 0.0;
  local_68 = local_98;
  local_64 = local_94;
  local_60 = local_90;
  cVar3 = (**(code **)(*piVar2 + 0xc))
                    (piVar2,0,*(undefined4 *)(param_1 + 4),&local_5c,&local_98,&local_8c,&local_80,
                     auStack_b0);
  if (cVar3 == '\0') {
    local_a4 = 1;
    if (param_6 == '\0') {
      local_50 = &PTR_LAB_00943520;
      local_4c = param_5;
      local_48 = param_8;
      cVar3 = (**(code **)(*ref2::world::objectManager + 0x50))
                        (ref2::world::objectManager,param_2,&local_98,0,&local_50,&local_a4);
    }
    else {
      local_74 = 0.0;
      local_70 = 0.0;
      local_6c = 0.0;
      local_44 = &PTR_LAB_00943534;
      local_40 = param_5;
      local_3c = param_8;
      cVar3 = (**(code **)(*ref2::world::objectManager + 0x4c))
                        (param_1_00,ref2::world::objectManager,auStack_a0,&local_74,&local_8c,
                         auStack_9c,param_2,&local_98,&local_44);
    }
    if (cVar3 == '\0') {
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}


