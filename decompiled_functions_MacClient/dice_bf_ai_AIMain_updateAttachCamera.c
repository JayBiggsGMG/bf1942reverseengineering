/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIMain::updateAttachCamera
 * Entry: 0072fd80
 * Naming: semantic
 */


/* dice::bf::ai::AIMain::updateAttachCamera() */

void __thiscall dice::bf::ai::AIMain::updateAttachCamera(AIMain *this)

{
  int *piVar2;
  ulonglong uVar1;
  int *piVar3;
  int *piVar4;
  AIPlayer *this_00;
  int iVar5;
  double dVar6;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  
  if (this[0x9c] != (AIMain)0x0) {
    piVar2 = (int *)(**(code **)(*IBotManager::instance + 0x14))
                              (IBotManager::instance,*(undefined4 *)(this + 0x98));
    uVar1 = (**(code **)(*piVar2 + 0xd0))();
    if (((uVar1 & 0xffff) == 0) ||
       (piVar3 = (int *)(*informationManager + (int)(((uVar1 & 0xffff) - 1 & 0xffffffff) << 3)),
       (uVar1 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(piVar3 + 1))) {
      iVar5 = 0;
    }
    else {
      iVar5 = *piVar3;
    }
    if (iVar5 != 0) {
      piVar3 = (int *)(**(code **)(**(int **)(iVar5 + 0x20) + 0x10))();
      piVar4 = (int *)(**(code **)(*ref2::world::playerManager + 0x20))();
      if (piVar4 != (int *)0x0) {
        piVar4 = (int *)(**(code **)(*piVar4 + 0x38))();
        if ((piVar4 != (int *)0x0) &&
           (piVar4 = (int *)(**(code **)(*piVar4 + 8))(piVar4,&DAT_0000c378), piVar4 != (int *)0x0))
        {
          this_00 = (AIPlayer *)(**(code **)(*piVar2 + 0xb4))(piVar2);
          iVar5 = AIPlayer::getCameraTransformation(this_00);
          dVar6 = (double)(**(code **)(*piVar3 + 0x40))(piVar3);
          (**(code **)(*piVar4 + 0x3c))(piVar4,iVar5);
          local_3c = *(float *)(iVar5 + 0x34) - (float)((double)*(float *)(iVar5 + 0x24) * dVar6);
          local_38 = *(float *)(iVar5 + 0x38) - (float)((double)*(float *)(iVar5 + 0x28) * dVar6);
          local_40 = *(float *)(iVar5 + 0x30) - (float)((double)*(float *)(iVar5 + 0x20) * dVar6);
          local_34 = local_40;
          local_30 = local_3c;
          local_2c = local_38;
          (**(code **)(*piVar4 + 0x34))(piVar4,&local_40);
        }
      }
    }
  }
  return;
}


