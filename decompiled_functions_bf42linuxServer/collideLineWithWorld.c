// Original: collideLineWithWorld
// Cleaned: collideLineWithWorld
// Address: 0x085EA390


/* dice::bf::ai::BFEnvironment::collideLineWithWorld(dice::ref2::Pos3 const&, dice::ref2::Pos3
   const&, std::vector<dice::bf::ai::IAIObject*, std::allocator<dice::bf::ai::IAIObject*> > const&,
   bool, float, bool) */

bool __thiscall
dice::bf::ai::BFEnvironment::collideLineWithWorld
          (BFEnvironment *this,Pos3 *param_1,Pos3 *param_2,vector *param_3,bool param_4,
          float param_5,bool param_6)

{
  char cVar1;
  int *piVar2;
  bool bVar3;
  undefined1 local_194 [4];
  undefined1 local_190 [4];
  undefined4 local_18c;
  undefined1 local_188 [4];
  undefined1 local_184 [4];
  undefined1 local_180 [4];
  undefined **local_17c;
  vector *local_178;
  undefined1 local_174;
  undefined **local_16c;
  vector *local_168;
  undefined1 local_164;
  float local_15c;
  float local_158;
  float local_154;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  
  piVar2 = (int *)(**(code **)(*ref2::geom::terrainBase + 8))
                            (ref2::geom::terrainBase,ref2::geom::IID_IVectorCollider);
  local_15c = *(float *)param_2 - *(float *)param_1;
  local_158 = *(float *)(param_2 + 4) - *(float *)(param_1 + 4);
  local_154 = *(float *)(param_2 + 8) - *(float *)(param_1 + 8);
  local_13c = 0;
  local_14c = 0;
  local_138 = 0;
  local_148 = 0;
  local_134 = 0;
  local_144 = 0;
  local_12c = *(undefined4 *)param_1;
  local_128 = *(undefined4 *)(param_1 + 4);
  local_124 = *(undefined4 *)(param_1 + 8);
  cVar1 = (**(code **)(*piVar2 + 0xc))
                    (piVar2,0,*(undefined4 *)(this + 4),&local_12c,&local_15c,&local_14c,&local_13c,
                     local_188,local_184,local_180,0);
  bVar3 = true;
  if (cVar1 == '\0') {
    local_18c = 1;
    if (param_4) {
      local_12c = 0;
      local_128 = 0;
      local_124 = 0;
      local_178 = param_3;
      local_174 = param_6;
      local_17c = &PTR_predicate_0870eff8;
      cVar1 = (**(code **)(*ref2::world::objectManager + 0x4c))
                        (ref2::world::objectManager,local_194,&local_12c,&local_14c,local_190,
                         param_1,&local_15c,&local_17c,0,param_5,0,0);
    }
    else {
      local_168 = param_3;
      local_164 = param_6;
      local_16c = &PTR_predicate_0870efe0;
      cVar1 = (**(code **)(*ref2::world::objectManager + 0x50))
                        (ref2::world::objectManager,param_1,&local_15c,0,&local_16c,&local_18c,
                         param_3,param_3);
    }
    bVar3 = cVar1 != '\0';
  }
  return bVar3;
}

