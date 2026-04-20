/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFSoldier::updateSwimming
 * Entry: 000e1b4c
 * Naming: semantic
 */


/* dice::ref2::world::BFSoldier::updateSwimming(float) */

void dice::ref2::world::BFSoldier::updateSwimming(float param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  BFSoldier *in_r3;
  ulonglong uVar4;
  int iVar5;
  char cVar7;
  int *piVar6;
  double dVar8;
  double dVar9;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  string asStack_5c [12];
  string asStack_50 [12];
  string asStack_44 [12];
  string asStack_38 [56];
  
  dVar8 = (double)(**(code **)(*geom::terrainBase + 0xc))((double)param_1);
  if ((dVar8 != -1.0) &&
     (uVar4 = anim::AnimationStateMachineInstance::getCurrentStateFlags
                        ((AnimationStateMachineInstance *)(in_r3 + 0x2a4)), (uVar4 & 0x10) == 0)) {
    iVar5 = (**(code **)(*(int *)in_r3 + 0x38))(in_r3);
    fVar1 = *(float *)(iVar5 + 0x30);
    fVar2 = *(float *)(iVar5 + 0x34);
    fVar3 = *(float *)(iVar5 + 0x38);
    dVar9 = (double)(**(code **)(*geom::terrainBase + 0x5c))((double)fVar1,(double)fVar3);
    dVar8 = (double)(float)(dVar9 - (double)fVar2);
    if ((double)(float)(dVar9 - (double)fVar2) < 0.0) {
      dVar8 = 0.0;
    }
    if (in_r3[0x255] == (BFSoldier)0x0) {
      setIsSwimming(in_r3,(uVar4 << 0x20) >> 0x23 & 1);
      cVar7 = getIsSwimming(in_r3);
      if (cVar7 == '\0') {
        piVar6 = *(int **)(*(int *)(in_r3 + 0x408) + 8);
        if (piVar6 == (int *)0x0) {
          piVar6 = (int *)0x0;
        }
        else {
          piVar6 = (int *)(**(code **)(*piVar6 + 8))(piVar6,&DAT_0000c378);
        }
        iVar5 = (**(code **)(*piVar6 + 0x30))();
        if (((double)*(float *)(iVar5 + 4) < dVar9) || (0.4300000071525574 < dVar8)) {
          std::string::string(asStack_44,"Lb_StartSwim");
          setAnimationState(in_r3,0,asStack_44,1);
          std::string::~string(asStack_44);
          std::string::string(asStack_38,"Ub_StartSwim");
          setAnimationState(in_r3,1,asStack_38,1);
          std::string::~string(asStack_38);
        }
      }
      else if (0.3499999940395355 <= dVar8) {
        if ((double)fVar2 < dVar9) {
          local_64 = (float)(dVar9 - 0.4000000059604645);
          local_68 = fVar1;
          local_60 = fVar3;
          (**(code **)(*(int *)in_r3 + 0x34))(in_r3,&local_68);
        }
      }
      else {
        std::string::string(asStack_5c,"Lb_EndSwim");
        setAnimationState(in_r3,0,asStack_5c,1);
        std::string::~string(asStack_5c);
        std::string::string(asStack_50,"Ub_EndSwim");
        setAnimationState(in_r3,1,asStack_50,1);
        std::string::~string(asStack_50);
      }
    }
    else if ((double)fVar2 < dVar9) {
      local_70 = (float)(dVar9 - 0.4000000059604645);
      local_74 = fVar1;
      local_6c = fVar3;
      (**(code **)(*(int *)in_r3 + 0x34))(in_r3,&local_74);
    }
  }
  return;
}


