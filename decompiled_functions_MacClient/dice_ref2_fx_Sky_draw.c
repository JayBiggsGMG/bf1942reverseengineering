/*
 * Program: Battlefield 1942
 * Function: dice::ref2::fx::Sky::draw
 * Entry: 00358f14
 * Naming: semantic
 */


/* dice::ref2::fx::Sky::draw(dice::ref2::rend::IRenderView*) */

void __thiscall dice::ref2::fx::Sky::draw(Sky *this,IRenderView *param_1)

{
  int *piVar1;
  int iVar2;
  CloudLayer *this_00;
  undefined8 uVar3;
  undefined8 *puVar4;
  int iVar5;
  double dVar6;
  double dVar7;
  
  if (*(int *)(this + 0x60) == 0) {
    return;
  }
  if (param_1 == (IRenderView *)0x0) {
    param_1 = rend::renderView;
  }
  piVar1 = *(int **)(this + 0x5c);
  uVar3 = (**(code **)(*(int *)param_1 + 0x5c))(param_1);
  (**(code **)(*piVar1 + 0x58))(piVar1,uVar3);
  dVar6 = (double)(**(code **)(**(int **)(this + 0x5c) + 0x18))();
  dVar7 = (double)(**(code **)(*(int *)param_1 + 0x18))(param_1);
  if (dVar7 == dVar6) {
    dVar6 = (double)(**(code **)(**(int **)(this + 0x5c) + 0x3c))();
    dVar7 = (double)(**(code **)(*(int *)param_1 + 0x3c))(param_1);
    if (dVar7 == dVar6) goto LAB_0035906c;
  }
  piVar1 = *(int **)(this + 0x5c);
  (**(code **)(*(int *)param_1 + 0x18))(param_1);
  (**(code **)(*piVar1 + 0x14))(piVar1);
  piVar1 = *(int **)(this + 0x5c);
  (**(code **)(*(int *)param_1 + 0x3c))(param_1);
  (**(code **)(*piVar1 + 0x38))(piVar1);
LAB_0035906c:
  updateSun(this,param_1);
  drawSky(this,param_1);
  rend::States::push();
  puVar4 = (undefined8 *)(**(code **)(**(int **)(this + 0x5c) + 100))();
  iVar5 = rend::States::m_topStack;
  DAT_009ba9cd = 0;
  if (*(char *)(rend::States::m_topStack + 0x15) == '\0') {
    iVar2 = *(int *)(rend::States::m_topStack + 0x280);
    *(undefined4 *)(rend::States::m_topStack + iVar2 * 4 + 0x80) = 0x15;
    *(int *)(iVar5 + 0x280) = iVar2 + 1;
    *(undefined1 *)(rend::States::m_topStack + 0x15) = 1;
  }
  iVar5 = rend::States::m_topStack;
  uVar3 = puVar4[1];
  *(undefined8 *)(rend::States::m_topStack + 0x304) = *puVar4;
  *(undefined8 *)(iVar5 + 0x30c) = uVar3;
  uVar3 = puVar4[3];
  *(undefined8 *)(iVar5 + 0x314) = puVar4[2];
  *(undefined8 *)(iVar5 + 0x31c) = uVar3;
  uVar3 = puVar4[5];
  *(undefined8 *)(iVar5 + 0x324) = puVar4[4];
  *(undefined8 *)(iVar5 + 0x32c) = uVar3;
  uVar3 = puVar4[7];
  *(undefined8 *)(iVar5 + 0x334) = puVar4[6];
  *(undefined8 *)(iVar5 + 0x33c) = uVar3;
  (**(code **)(*rend::States::m_device + 0x94))(rend::States::m_device,3,puVar4);
  DAT_009ba9c3 = 0;
  DAT_009b1a18 = 0;
  (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,7,0);
  iVar5 = rend::States::m_topStack;
  if (*(char *)(rend::States::m_topStack + 0xb) == '\0') {
    iVar2 = *(int *)(rend::States::m_topStack + 0x280);
    *(undefined4 *)(rend::States::m_topStack + iVar2 * 4 + 0x80) = 0xb;
    *(int *)(iVar5 + 0x280) = iVar2 + 1;
    *(undefined1 *)(rend::States::m_topStack + 0xb) = 1;
  }
  *(undefined4 *)(rend::States::m_topStack + 0x370) = 0;
  DAT_009ba9bf = 0;
  DAT_009b19f8 = 1;
  (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x1b,1);
  iVar5 = rend::States::m_topStack;
  if (*(char *)(rend::States::m_topStack + 7) == '\0') {
    iVar2 = *(int *)(rend::States::m_topStack + 0x280);
    *(undefined4 *)(rend::States::m_topStack + iVar2 * 4 + 0x80) = 7;
    *(int *)(iVar5 + 0x280) = iVar2 + 1;
    *(undefined1 *)(rend::States::m_topStack + 7) = 1;
  }
  *(undefined1 *)(rend::States::m_topStack + 0x350) = 1;
  DAT_009ba9c0 = 0;
  DAT_009b19ec = 1;
  (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0xf,1);
  iVar5 = rend::States::m_topStack;
  if (*(char *)(rend::States::m_topStack + 8) == '\0') {
    iVar2 = *(int *)(rend::States::m_topStack + 0x280);
    *(undefined4 *)(rend::States::m_topStack + iVar2 * 4 + 0x80) = 8;
    *(int *)(iVar5 + 0x280) = iVar2 + 1;
    *(undefined1 *)(rend::States::m_topStack + 8) = 1;
  }
  *(undefined1 *)(rend::States::m_topStack + 0x344) = 1;
  DAT_009ba9c2 = 0;
  DAT_009b19f0 = 5;
  (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x19,5);
  iVar5 = rend::States::m_topStack;
  if (*(char *)(rend::States::m_topStack + 10) == '\0') {
    iVar2 = *(int *)(rend::States::m_topStack + 0x280);
    *(undefined4 *)(rend::States::m_topStack + iVar2 * 4 + 0x80) = 10;
    *(int *)(iVar5 + 0x280) = iVar2 + 1;
    *(undefined1 *)(rend::States::m_topStack + 10) = 1;
  }
  *(undefined4 *)(rend::States::m_topStack + 0x348) = 5;
  DAT_009ba9c1 = 0;
  DAT_009b19f4 = 0;
  (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x18,0);
  iVar5 = rend::States::m_topStack;
  if (*(char *)(rend::States::m_topStack + 9) == '\0') {
    iVar2 = *(int *)(rend::States::m_topStack + 0x280);
    *(undefined4 *)(rend::States::m_topStack + iVar2 * 4 + 0x80) = 9;
    *(int *)(iVar5 + 0x280) = iVar2 + 1;
    *(undefined1 *)(rend::States::m_topStack + 9) = 1;
  }
  *(undefined4 *)(rend::States::m_topStack + 0x34c) = 0;
  rend::States::setFogEnable(1);
  DAT_009ba9de = 0;
  DAT_009b1d74 = 3;
  DAT_009b1d78 = 1;
  (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x23,0);
  (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x8c,3);
  (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x30,1);
  iVar5 = rend::States::m_topStack;
  if (*(char *)(rend::States::m_topStack + 0x26) == '\0') {
    iVar2 = *(int *)(rend::States::m_topStack + 0x280);
    *(undefined4 *)(rend::States::m_topStack + iVar2 * 4 + 0x80) = 0x26;
    *(int *)(iVar5 + 0x280) = iVar2 + 1;
    *(undefined1 *)(rend::States::m_topStack + 0x26) = 1;
  }
  *(undefined4 *)(rend::States::m_topStack + 0x6cc) = 3;
  *(undefined1 *)(rend::States::m_topStack + 0x6d0) = 1;
  rend::States::setFogStart(500.0);
  rend::States::setFogEnd(1000.0);
  DAT_009b1d88 = 0xffffffff;
  DAT_009ba9e3 = 0;
  (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x22,0xffffffffffffffff);
  iVar5 = rend::States::m_topStack;
  if (*(char *)(rend::States::m_topStack + 0x2b) == '\0') {
    iVar2 = *(int *)(rend::States::m_topStack + 0x280);
    *(undefined4 *)(rend::States::m_topStack + iVar2 * 4 + 0x80) = 0x2b;
    *(int *)(iVar5 + 0x280) = iVar2 + 1;
    *(undefined1 *)(rend::States::m_topStack + 0x2b) = 1;
  }
  *(undefined4 *)(rend::States::m_topStack + 0x6e0) = 0xffffffff;
  this_00 = *(CloudLayer **)(this + 0x18);
  for (iVar5 = *(int *)(this + 0x14); 0 < iVar5; iVar5 = iVar5 + -1) {
    CloudLayer::draw(this_00,*(IRenderView **)(this + 0x5c));
    this_00 = *(CloudLayer **)(this_00 + 0x7c);
  }
  rend::States::pop();
  return;
}


