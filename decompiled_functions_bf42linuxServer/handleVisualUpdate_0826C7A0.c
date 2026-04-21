// Original: handleVisualUpdate
// Cleaned: handleVisualUpdate
// Address: 0x0826C7A0


/* dice::ref2::world::AnimatedBundle::handleVisualUpdate(float, float) */

void __thiscall
dice::ref2::world::AnimatedBundle::handleVisualUpdate
          (AnimatedBundle *this,float param_1,float param_2)

{
  char cVar1;
  int *piVar2;
  string *psVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *unaff_EDI;
  int local_24;
  int local_20;
  
  if (*(AnimationStateMachineInstance **)(this + 0x10c) != (AnimationStateMachineInstance *)0x0) {
    anim::AnimationStateMachineInstance::checkTransitions
              (*(AnimationStateMachineInstance **)(this + 0x10c));
    piVar2 = *(int **)(this + 0x4c);
    psVar3 = (string *)(**(code **)(*piVar2 + 0x14))(piVar2);
    cVar1 = anim::AnimationStateMachineInstance::updateState
                      (*(AnimationStateMachineInstance **)(this + 0x10c),param_1,0,psVar3);
    unaff_EDI = (undefined4 *)param_1;
    if (cVar1 != '\0') {
      local_20 = 0;
      piVar5 = *(int **)(this + 0x114);
      if (0 < piVar5[1]) {
        local_24 = 0;
        do {
          puVar6 = (undefined4 *)(local_24 + *(int *)piVar2[0x5f] + 8);
          unaff_EDI = (undefined4 *)(local_24 + *piVar5 + 8);
          for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
            *unaff_EDI = *puVar6;
            puVar6 = puVar6 + 1;
            unaff_EDI = unaff_EDI + 1;
          }
          local_24 = local_24 + 0xe8;
          local_20 = local_20 + 1;
          piVar5 = *(int **)(this + 0x114);
        } while (local_20 < piVar5[1]);
      }
    }
  }
  piVar2 = (int *)(**(code **)(*(int *)this + 0x7c))(this);
  if ((piVar2 != (int *)0x0) &&
     (piVar2 = (int *)(**(code **)(*piVar2 + 0x7c))(piVar2), piVar2 != (int *)0x0)) {
    if ((*(byte *)((int)piVar2 + 5) & 0x20) != 0) {
      (**(code **)(*piVar2 + 0x2c))(piVar2,0,0x2000,piVar2);
    }
    (**(code **)(*piVar2 + 0x4c))(piVar2,param_1,param_2,unaff_EDI);
  }
  updateIk(this);
  updateAnimations((float)this);
  return;
}

