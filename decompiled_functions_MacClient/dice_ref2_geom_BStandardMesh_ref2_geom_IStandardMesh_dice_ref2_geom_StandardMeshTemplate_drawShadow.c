/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::StandardMeshTemplate>::drawShadow
 * Entry: 00871240
 * Naming: semantic
 */


/* dice::ref2::geom::BStandardMesh<dice::ref2::geom::IStandardMesh,
   dice::ref2::geom::StandardMeshTemplate>::drawShadow(dice::ref2::rend::IRenderView*,
   dice::ref2::geom::IRenderContext*) */

void dice::ref2::geom::
     BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::StandardMeshTemplate>::
     drawShadow(IRenderView *param_1,IRenderContext *param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)(*(int *)(param_1 + 0x24) + 0x94);
  piVar1 = (int *)0x0;
  if (iVar2 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(param_1 + 0x24) + 0x90) + (iVar2 + -1) * 0xc);
  }
  if (piVar1 != (int *)0x0) {
    if (param_1[0xac] == (IRenderView)0x0) {
      (**(code **)(*rend::States::m_device + 0x94))
                (rend::States::m_device,0x100,*(undefined4 *)(param_1 + 0xa8));
    }
    else {
      (**(code **)(*rend::States::m_device + 0x94))
                (rend::States::m_device,0x100,(longlong)(int)param_1 + 0xb0);
    }
    for (iVar2 = *piVar1; iVar2 != *piVar1 + piVar1[1] * 0x40; iVar2 = iVar2 + 0x40) {
      (**(code **)(*rend::renderer + 0x78))(rend::renderer,*(undefined4 *)(iVar2 + 0x14),0);
      (**(code **)(*rend::renderer + 0x7c))(rend::renderer,*(undefined4 *)(iVar2 + 0x20),0);
      (**(code **)(*rend::renderer + 0x88))(rend::renderer,*(undefined4 *)(iVar2 + 0x10),0,0);
    }
  }
  return;
}


