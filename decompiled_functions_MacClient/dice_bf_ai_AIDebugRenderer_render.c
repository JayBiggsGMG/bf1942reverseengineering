/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIDebugRenderer::render
 * Entry: 00709f9c
 * Naming: semantic
 */


/* dice::bf::ai::AIDebugRenderer::render(dice::ref2::fx::IFont*, dice::ref2::fx::IFont*) */

void dice::bf::ai::AIDebugRenderer::render(IFont *param_1,IFont *param_2)

{
  IFont *pIVar1;
  int *piVar2;
  char cVar3;
  double dVar4;
  float local_40;
  float local_3c;
  float local_38;
  
  if (param_1[4] != (IFont)0x0) {
    piVar2 = (int *)(**(code **)(*ref2::world::playerManager + 0x20))();
    piVar2 = (int *)(**(code **)(*piVar2 + 0x38))();
    piVar2 = (int *)(**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c378);
    (**(code **)(*piVar2 + 0x38))();
    pIVar1 = *(IFont **)(param_1 + 0x34);
    dVar4 = 0.0;
    while( true ) {
      if (pIVar1 == param_1 + 0x30) break;
      local_40 = (float)dVar4;
      local_3c = (float)dVar4;
      local_38 = (float)dVar4;
      cVar3 = ref2::rend::TransformUtil::convertWorldPosToScreenPos
                        (pIVar1 + 8,(Vec3 *)&local_40,ref2::rend::renderView);
      if (cVar3 != '\0') {
        (**(code **)(*(int *)param_2 + 0x28))(param_2,*(undefined4 *)(pIVar1 + 0x20));
        (**(code **)(*(int *)param_2 + 0x10))((double)local_40,(double)local_3c,param_2);
      }
      pIVar1 = *(IFont **)(pIVar1 + 4);
    }
  }
  return;
}


