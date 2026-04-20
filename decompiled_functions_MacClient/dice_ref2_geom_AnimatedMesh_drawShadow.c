/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::AnimatedMesh::drawShadow
 * Entry: 002f8368
 * Naming: semantic
 */


/* dice::ref2::geom::AnimatedMesh::drawShadow(dice::ref2::rend::IRenderView*,
   dice::ref2::geom::IRenderContext*) */

void dice::ref2::geom::AnimatedMesh::drawShadow(IRenderView *param_1,IRenderContext *param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(*(int *)(*(int *)(param_1 + 0x24) + 0x84) + *(int *)(param_1 + 0x134) * 0xc);
  if (*(char *)(*(int *)(param_1 + 0x24) + 0x214) == '\0') {
    if (param_1[0xac] == (IRenderView)0x0) {
      (**(code **)(*rend::States::m_device + 0x94))
                (rend::States::m_device,0x100,*(undefined4 *)(param_1 + 0xa8));
    }
    else {
      (**(code **)(*rend::States::m_device + 0x94))
                (rend::States::m_device,0x100,(longlong)(int)param_1 + 0xb0);
    }
    (**(code **)(*rend::renderer + 0x78))
              (rend::renderer,*(undefined4 *)(*(int *)(param_1 + 0x24) + 0x15c),0);
    for (iVar2 = *piVar1; iVar2 != *piVar1 + piVar1[1] * 0x78; iVar2 = iVar2 + 0x78) {
      (**(code **)(*rend::renderer + 0x7c))(rend::renderer,*(undefined4 *)(iVar2 + 0x40),0);
      (**(code **)(*rend::renderer + 0x88))(rend::renderer,*(undefined4 *)(iVar2 + 0x10),0,0);
    }
  }
  else {
    for (iVar2 = *piVar1; iVar2 != *piVar1 + piVar1[1] * 0x78; iVar2 = iVar2 + 0x78) {
      (**(code **)(*rend::renderer + 0x78))(rend::renderer,*(undefined4 *)(iVar2 + 0x14),0);
      (**(code **)(*rend::renderer + 0x7c))(rend::renderer,*(undefined4 *)(iVar2 + 0x20),0);
      (**(code **)(*rend::renderer + 0x88))(rend::renderer,*(undefined4 *)(iVar2 + 0x10),0,0);
    }
  }
  return;
}


