/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::AnimatedMeshTemplate>::drawSilhouette
 * Entry: 00861e94
 * Naming: semantic
 */


/* dice::ref2::geom::BStandardMesh<dice::ref2::geom::IStandardMesh,
   dice::ref2::geom::AnimatedMeshTemplate>::drawSilhouette(dice::ref2::rend::IRenderView*,
   dice::ref2::geom::IRenderContext*) */

void dice::ref2::geom::
     BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::AnimatedMeshTemplate>::
     drawSilhouette(IRenderView *param_1,IRenderContext *param_2)

{
  int *piVar1;
  int *piVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  int iVar5;
  
  piVar1 = *(int **)(*(int *)(param_1 + 0x24) + 0x84);
  if (param_1[0xac] == (IRenderView)0x0) {
    (**(code **)(*rend::States::m_device + 0x94))
              (rend::States::m_device,0x100,*(undefined4 *)(param_1 + 0xa8));
  }
  else {
    (**(code **)(*rend::States::m_device + 0x94))
              (rend::States::m_device,0x100,(longlong)(int)param_1 + 0xb0);
  }
  iVar5 = *piVar1;
  while( true ) {
    if (iVar5 == *piVar1 + piVar1[1] * 0x78) break;
    if ((*(uint *)(iVar5 + 0x38) & 4) == 0) {
      (**(code **)(*rend::renderer + 0x78))(rend::renderer,*(undefined4 *)(iVar5 + 0x14),0);
      (**(code **)(*rend::renderer + 0x7c))(rend::renderer,*(undefined4 *)(iVar5 + 0x20),0);
      piVar2 = *(int **)(iVar5 + 0xc);
      for (uVar4 = 0; uVar3 = (**(code **)(*piVar2 + 0xc))(piVar2),
          (uVar4 & 0xffffffff) < (uVar3 & 0xffffffff); uVar4 = uVar4 + 1) {
        (**(code **)(*piVar2 + 0x10))(piVar2,uVar4);
        (**(code **)(*rend::renderer + 0x88))(rend::renderer,*(undefined4 *)(iVar5 + 0x10),0,0);
        (**(code **)(*piVar2 + 0x14))(piVar2,uVar4);
      }
    }
    iVar5 = iVar5 + 0x78;
  }
  return;
}


