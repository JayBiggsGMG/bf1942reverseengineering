/*
 * Program: Battlefield 1942
 * Function: dice::ref2::fx::Sky::drawSky
 * Entry: 00357238
 * Naming: semantic
 */


/* dice::ref2::fx::Sky::drawSky(dice::ref2::rend::IRenderView*) */

void __thiscall dice::ref2::fx::Sky::drawSky(Sky *this,IRenderView *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined8 *puVar4;
  double dVar5;
  undefined8 uVar6;
  double dVar7;
  double dVar8;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  
  piVar2 = *(int **)(this + 0x60);
  if (piVar2 != (int *)0x0) {
    piVar2 = (int *)(**(code **)(*piVar2 + 8))(piVar2,0xadcbf4fc);
    dVar5 = 1000.0;
    dVar7 = (double)(*(float *)(this + 0x28) * 0.017453292);
    local_80 = 1.0;
    local_7c = 0.0;
    local_78 = 0.0;
    local_74 = 0.0;
    local_70 = 0.0;
    local_6c = 1.0;
    local_68 = 0.0;
    local_64 = 0.0;
    local_60 = 0.0;
    local_5c = 0.0;
    local_58 = 1.0;
    local_54 = 0.0;
    local_50 = 0.0;
    local_4c = 0.0;
    local_48 = 0.0;
    local_44 = 1.0;
    if ((dVar7 <= 1000.0) && (dVar5 = dVar7, dVar7 < -1000.0)) {
      dVar5 = -1000.0;
    }
    dVar7 = 1000.0;
    if ((dVar5 <= 1000.0) && (dVar7 = dVar5, dVar5 < -1000.0)) {
      dVar7 = -1000.0;
    }
    dVar7 = (double)_sin(dVar7);
    dVar8 = (double)(float)dVar7;
    dVar7 = 1000.0;
    if ((dVar5 <= 1000.0) && (dVar7 = dVar5, dVar5 < -1000.0)) {
      dVar7 = -1000.0;
    }
    dVar5 = (double)_cos(dVar7);
    local_80 = (float)dVar5;
    local_60 = (float)dVar8;
    local_78 = (float)-dVar8;
    local_58 = local_80;
    iVar3 = (**(code **)(*(int *)param_1 + 0x5c))(param_1);
    local_50 = *(float *)(iVar3 + 0x30);
    local_48 = *(float *)(iVar3 + 0x38);
    local_4c = *(float *)(iVar3 + 0x34) + *(float *)(this + 0x24);
    (**(code **)(**(int **)(this + 0x60) + 0x24))(*(int **)(this + 0x60),&local_80);
    rend::States::push();
    DAT_009ba9d0 = 0;
    DAT_009b1a2c = 0;
    (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x89,0);
    iVar3 = rend::States::m_topStack;
    if (*(char *)(rend::States::m_topStack + 0x18) == '\0') {
      iVar1 = *(int *)(rend::States::m_topStack + 0x280);
      *(undefined4 *)(rend::States::m_topStack + iVar1 * 4 + 0x80) = 0x18;
      *(int *)(iVar3 + 0x280) = iVar1 + 1;
      *(undefined1 *)(rend::States::m_topStack + 0x18) = 1;
    }
    *(undefined1 *)(rend::States::m_topStack + 900) = 0;
    puVar4 = (undefined8 *)(**(code **)(**(int **)(this + 0x5c) + 100))();
    iVar3 = rend::States::m_topStack;
    DAT_009ba9cd = 0;
    if (*(char *)(rend::States::m_topStack + 0x15) == '\0') {
      iVar1 = *(int *)(rend::States::m_topStack + 0x280);
      *(undefined4 *)(rend::States::m_topStack + iVar1 * 4 + 0x80) = 0x15;
      *(int *)(iVar3 + 0x280) = iVar1 + 1;
      *(undefined1 *)(rend::States::m_topStack + 0x15) = 1;
    }
    iVar3 = rend::States::m_topStack;
    uVar6 = puVar4[1];
    *(undefined8 *)(rend::States::m_topStack + 0x304) = *puVar4;
    *(undefined8 *)(iVar3 + 0x30c) = uVar6;
    uVar6 = puVar4[3];
    *(undefined8 *)(iVar3 + 0x314) = puVar4[2];
    *(undefined8 *)(iVar3 + 0x31c) = uVar6;
    uVar6 = puVar4[5];
    *(undefined8 *)(iVar3 + 0x324) = puVar4[4];
    *(undefined8 *)(iVar3 + 0x32c) = uVar6;
    uVar6 = puVar4[7];
    *(undefined8 *)(iVar3 + 0x334) = puVar4[6];
    *(undefined8 *)(iVar3 + 0x33c) = uVar6;
    (**(code **)(*rend::States::m_device + 0x94))(rend::States::m_device,3,puVar4);
    DAT_009ba9c3 = 0;
    DAT_009b1a18 = 0;
    (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,7,0);
    iVar3 = rend::States::m_topStack;
    if (*(char *)(rend::States::m_topStack + 0xb) == '\0') {
      iVar1 = *(int *)(rend::States::m_topStack + 0x280);
      *(undefined4 *)(rend::States::m_topStack + iVar1 * 4 + 0x80) = 0xb;
      *(int *)(iVar3 + 0x280) = iVar1 + 1;
      *(undefined1 *)(rend::States::m_topStack + 0xb) = 1;
    }
    *(undefined4 *)(rend::States::m_topStack + 0x370) = 0;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*geom::standardMeshRenderer + 0x38))(geom::standardMeshRenderer,param_1,1);
      (**(code **)(*piVar2 + 0xc))(piVar2,param_1,0);
      (**(code **)(*geom::standardMeshRenderer + 0x3c))();
    }
    rend::States::pop();
  }
  return;
}


