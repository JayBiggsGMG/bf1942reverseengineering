/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Renderer::setVideoMode
 * Entry: 002360a0
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Renderer::setVideoMode(dice::ref2::rend::VIDEOMODE const&) */

undefined8 __thiscall
dice::ref2::rend::PCDX8Renderer::setVideoMode(PCDX8Renderer *this,VIDEOMODE *param_1)

{
  int *piVar1;
  int iVar3;
  undefined1 uVar5;
  undefined4 *puVar4;
  undefined8 uVar2;
  double dVar6;
  
  iVar3 = findVideoModeIndexSafe(this,param_1);
  if (iVar3 == -1) {
    uVar2 = 0;
  }
  else {
    applyVideoMode(this,iVar3);
    DAT_009af23a = 1;
    (**(code **)(*(int *)this + 0x80))(this);
    uVar5 = bf::RenderSetup::checkMatroxModes
                      (*(RenderSetup **)(bf::setup + 0x21c),*(int *)param_1,*(int *)(param_1 + 4));
    bf::RenderSetup::setViewMode12x3(*(RenderSetup **)(bf::setup + 0x21c),uVar5);
    puVar4 = (undefined4 *)(**(code **)(*renderer + 0x30))();
    dVar6 = (double)(float)((double)CONCAT44(0x43300000,*puVar4) - 4503599627370496.0);
    iVar3 = (**(code **)(*renderer + 0x30))(4503599627370496.0);
    (**(code **)(*renderView + 0x38))
              ((double)(float)((double)(float)((double)CONCAT44(0x43300000,
                                                                *(undefined4 *)(iVar3 + 4)) -
                                              4503599627370496.0) / dVar6));
    iVar3 = (**(code **)(*world::playerManager + 0x20))();
    if ((iVar3 != 0) && (iVar3 = (**(code **)(*world::playerManager + 0x20))(), iVar3 != 0)) {
      piVar1 = *(int **)(iVar3 + 0x74);
      if (piVar1 != (int *)0x0) {
        puVar4 = (undefined4 *)(**(code **)(*renderer + 0x30))();
        dVar6 = (double)(float)((double)CONCAT44(0x43300000,*puVar4) - 4503599627370496.0);
        iVar3 = (**(code **)(*renderer + 0x30))(4503599627370496.0);
        (**(code **)(*piVar1 + 0x38))
                  ((double)(float)((double)(float)((double)CONCAT44(0x43300000,
                                                                    *(undefined4 *)(iVar3 + 4)) -
                                                  4503599627370496.0) / dVar6),piVar1);
      }
    }
    uVar2 = 1;
  }
  return uVar2;
}


