/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::SimpleGeom::draw
 * Entry: 00322634
 * Naming: semantic
 */


/* dice::ref2::geom::SimpleGeom::draw(dice::ref2::rend::IRenderView*,
   dice::ref2::geom::IRenderContext*) */

void dice::ref2::geom::SimpleGeom::draw(IRenderView *param_1,IRenderContext *param_2)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  
  rend::States::push();
  iVar3 = rend::States::m_topStack;
  DAT_009ba9cb = 0;
  if (*(char *)(rend::States::m_topStack + 0x13) == '\0') {
    iVar1 = *(int *)(rend::States::m_topStack + 0x280);
    *(undefined4 *)(rend::States::m_topStack + iVar1 * 4 + 0x80) = 0x13;
    *(int *)(iVar3 + 0x280) = iVar1 + 1;
    *(undefined1 *)(rend::States::m_topStack + 0x13) = 1;
  }
  iVar3 = rend::States::m_topStack;
  uVar6 = *(undefined8 *)(param_1 + 0x48);
  *(undefined8 *)(rend::States::m_topStack + 0x284) = *(undefined8 *)(param_1 + 0x40);
  *(undefined8 *)(iVar3 + 0x28c) = uVar6;
  uVar6 = *(undefined8 *)(param_1 + 0x58);
  *(undefined8 *)(iVar3 + 0x294) = *(undefined8 *)(param_1 + 0x50);
  *(undefined8 *)(iVar3 + 0x29c) = uVar6;
  uVar6 = *(undefined8 *)(param_1 + 0x68);
  *(undefined8 *)(iVar3 + 0x2a4) = *(undefined8 *)(param_1 + 0x60);
  *(undefined8 *)(iVar3 + 0x2ac) = uVar6;
  uVar6 = *(undefined8 *)(param_1 + 0x78);
  *(undefined8 *)(iVar3 + 0x2b4) = *(undefined8 *)(param_1 + 0x70);
  *(undefined8 *)(iVar3 + 700) = uVar6;
  (**(code **)(*rend::States::m_device + 0x94))
            (rend::States::m_device,0x100,(longlong)(int)param_1 + 0x40);
  bVar2 = false;
  if (*(int *)(param_1 + 0x10) == 1) {
    (**(code **)(*rend::renderer + 0x78))(rend::renderer,mBoxVertexBlock,0);
  }
  else if (*(int *)(param_1 + 0x10) == 2) {
    (**(code **)(*rend::renderer + 0x78))(rend::renderer,*(undefined4 *)(param_1 + 0x84),0);
    (**(code **)(*rend::renderer + 0x7c))(rend::renderer,*(undefined4 *)(param_1 + 0x88),0);
    bVar2 = true;
  }
  else {
    (**(code **)(*rend::renderer + 0x78))(rend::renderer,*(undefined4 *)(param_1 + 0x80),0);
  }
  if (*(int *)(param_1 + 0x38) == 0) {
    if (bVar2) {
      (**(code **)(*rend::renderer + 0x88))(rend::renderer,4,0,0);
    }
    else {
      (**(code **)(*rend::renderer + 0x84))(rend::renderer,4,0,0);
    }
  }
  else {
    for (uVar5 = 0; uVar4 = (**(code **)(**(int **)(param_1 + 0x38) + 0xc))(),
        (uVar5 & 0xffffffff) < (uVar4 & 0xffffffff); uVar5 = uVar5 + 1) {
      (**(code **)(**(int **)(param_1 + 0x38) + 0x10))(*(int **)(param_1 + 0x38),uVar5);
      if (bVar2) {
        (**(code **)(*rend::renderer + 0x88))(rend::renderer,4,0,0);
      }
      else {
        (**(code **)(*rend::renderer + 0x84))(rend::renderer,4,0,0);
      }
      (**(code **)(**(int **)(param_1 + 0x38) + 0x14))(*(int **)(param_1 + 0x38),uVar5);
    }
  }
  rend::States::pop();
  return;
}


