/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::AnimatedBundle::handleVisualUpdate
 * Entry: 000c56e4
 * Naming: semantic
 */


/* dice::ref2::world::AnimatedBundle::handleVisualUpdate(float, float) */

void dice::ref2::world::AnimatedBundle::handleVisualUpdate(float param_1,float param_2)

{
  int iVar1;
  int *in_r3;
  char cVar4;
  int iVar2;
  int *piVar3;
  int in_r4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  double dVar8;
  double dVar9;
  
  dVar9 = (double)param_2;
  dVar8 = (double)param_1;
  if ((AnimationStateMachineInstance *)in_r3[0x45] != (AnimationStateMachineInstance *)0x0) {
    anim::AnimationStateMachineInstance::checkTransitions
              ((AnimationStateMachineInstance *)in_r3[0x45]);
    piVar3 = (int *)in_r3[0x13];
    (**(code **)(*piVar3 + 0x14))(piVar3);
    cVar4 = anim::AnimationStateMachineInstance::updateState
                      ((AnimationStateMachineInstance *)in_r3[0x45],(float)dVar8,in_r4,(string *)0x0
                      );
    if (cVar4 != '\0') {
      iVar5 = 0;
      for (iVar6 = 0; iVar6 < ((int *)in_r3[0x47])[1]; iVar6 = iVar6 + 1) {
        iVar1 = *(int *)in_r3[0x47] + iVar5;
        iVar2 = *(int *)piVar3[0x71] + iVar5;
        iVar5 = iVar5 + 0xe8;
        uVar7 = *(undefined8 *)(iVar2 + 0x10);
        *(undefined8 *)(iVar1 + 8) = *(undefined8 *)(iVar2 + 8);
        *(undefined8 *)(iVar1 + 0x10) = uVar7;
        uVar7 = *(undefined8 *)(iVar2 + 0x20);
        *(undefined8 *)(iVar1 + 0x18) = *(undefined8 *)(iVar2 + 0x18);
        *(undefined8 *)(iVar1 + 0x20) = uVar7;
        uVar7 = *(undefined8 *)(iVar2 + 0x30);
        *(undefined8 *)(iVar1 + 0x28) = *(undefined8 *)(iVar2 + 0x28);
        *(undefined8 *)(iVar1 + 0x30) = uVar7;
        uVar7 = *(undefined8 *)(iVar2 + 0x40);
        *(undefined8 *)(iVar1 + 0x38) = *(undefined8 *)(iVar2 + 0x38);
        *(undefined8 *)(iVar1 + 0x40) = uVar7;
      }
    }
  }
  piVar3 = (int *)(**(code **)(*in_r3 + 0x74))(in_r3);
  if (piVar3 != (int *)0x0) {
    piVar3 = (int *)(**(code **)(*piVar3 + 0x74))();
    if (piVar3 != (int *)0x0) {
      if ((piVar3[1] & 0x2000U) != 0) {
        (**(code **)(*piVar3 + 0x24))(piVar3,0,0x2000);
      }
      (**(code **)(*piVar3 + 0x44))(dVar8,dVar9,piVar3);
    }
  }
  updateIk();
  updateAnimations((float)dVar8);
  return;
}


