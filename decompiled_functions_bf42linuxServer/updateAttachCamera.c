// Original: updateAttachCamera
// Cleaned: updateAttachCamera
// Address: 0x0847ED40


/* dice::bf::ai::AIMain::updateAttachCamera() */

void __thiscall dice::bf::ai::AIMain::updateAttachCamera(AIMain *this)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  AIPlayer *this_00;
  longdouble lVar7;
  float local_4c;
  float local_48;
  float local_44;
  float local_3c;
  float local_38;
  float local_34;
  float local_2c;
  float local_28;
  float local_24;
  
  if (this[0x94] != (AIMain)0x0) {
    piVar1 = (int *)(**(code **)(*IBotManager::instance + 0x14))
                              (IBotManager::instance,*(undefined4 *)(this + 0x90));
    piVar6 = informationManager;
    uVar2 = (**(code **)(*piVar1 + 0xd0))(piVar1);
    if (((uVar2 & 0xffff) == 0) ||
       (iVar3 = *piVar6 + (uVar2 & 0xffff) * 8, (uint)*(ushort *)(iVar3 + -2) != uVar2 >> 0x10)) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(iVar3 + -8);
    }
    if (iVar3 != 0) {
      piVar4 = (int *)(**(code **)(**(int **)(iVar3 + 0x20) + 0x10))(*(int **)(iVar3 + 0x20));
      piVar5 = (int *)(**(code **)(*ref2::world::playerManager + 0x20))(ref2::world::playerManager);
      if (piVar5 != (int *)0x0) {
        piVar5 = (int *)(**(code **)(*piVar5 + 0x38))(piVar5);
        if (piVar5 != (int *)0x0) {
          piVar6 = (int *)(**(code **)(*piVar5 + 8))(piVar5,ref2::world::IID_IObject,piVar6,piVar6);
          if (piVar6 != (int *)0x0) {
            this_00 = (AIPlayer *)(**(code **)(*piVar1 + 0xb4))(piVar1);
            iVar3 = AIPlayer::getCameraTransformation(this_00);
            lVar7 = (longdouble)(**(code **)(*piVar4 + 0x48))(piVar4);
            (**(code **)(*piVar6 + 0x44))(piVar6,iVar3);
            ref2::operator*((ref2 *)&local_4c,(float)lVar7,(BaseVector3 *)(iVar3 + 0x20));
            local_3c = *(float *)(iVar3 + 0x30) - local_4c;
            local_38 = *(float *)(iVar3 + 0x34) - local_48;
            local_34 = *(float *)(iVar3 + 0x38) - local_44;
            local_2c = local_3c;
            local_28 = local_38;
            local_24 = local_34;
            (**(code **)(*piVar6 + 0x3c))(piVar6,&local_2c);
          }
        }
      }
    }
  }
  return;
}

