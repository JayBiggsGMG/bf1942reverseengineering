/*
 * Program: Battlefield 1942
 * Function: dice::ref2::fx::CloudLayer::draw
 * Entry: 003589a4
 * Naming: semantic
 */


/* dice::ref2::fx::CloudLayer::draw(dice::ref2::rend::IRenderView*) */

void __thiscall dice::ref2::fx::CloudLayer::draw(CloudLayer *this,IRenderView *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  float local_70;
  float fStack_6c;
  float local_68;
  float fStack_64;
  float local_60;
  float fStack_5c;
  float local_58;
  float fStack_54;
  float local_50;
  float fStack_4c;
  float local_48;
  float fStack_44;
  undefined4 local_40;
  float fStack_3c;
  undefined4 local_38;
  float fStack_34;
  
  if (DAT_00a5ab50 == '\0') {
    DAT_00a5ab40 = 20.0;
    DAT_00a5ab44 = 0.0;
    DAT_00a5ab48 = 20.0;
    DAT_00a5ab50 = '\x01';
  }
  piVar4 = *(int **)(this + 0x6c);
  if (piVar4 != (int *)0x0) {
    piVar4 = (int *)(**(code **)(*piVar4 + 8))(piVar4,0xadcbf4fc);
    iVar5 = (**(code **)(*(int *)param_1 + 0x5c))(param_1);
    local_40 = *(undefined4 *)(iVar5 + 0x30);
    local_50 = DAT_00a5ab40 * 0.0;
    local_70 = DAT_00a5ab40 * 1.0;
    local_38 = *(undefined4 *)(iVar5 + 0x38);
    fStack_6c = DAT_00a5ab44 * 0.0;
    local_68 = DAT_00a5ab48 * 0.0;
    fStack_5c = DAT_00a5ab44 * 1.0;
    local_60 = DAT_00a5ab40 * 0.0;
    local_48 = DAT_00a5ab48 * 1.0;
    fStack_64 = 0.0;
    fStack_54 = 0.0;
    fStack_44 = 0.0;
    fStack_34 = 1.0;
    fStack_3c = *(float *)(this + 0x74) + *(float *)(iVar5 + 0x34);
    local_58 = local_68;
    fStack_4c = fStack_6c;
    (**(code **)(**(int **)(this + 0x6c) + 0x24))(*(int **)(this + 0x6c),&local_70);
    rend::States::push();
    puVar6 = (undefined8 *)(**(code **)(*(int *)param_1 + 100))(param_1);
    iVar5 = rend::States::m_topStack;
    DAT_009ba9cd = 0;
    if (*(char *)(rend::States::m_topStack + 0x15) == '\0') {
      iVar1 = *(int *)(rend::States::m_topStack + 0x280);
      *(undefined4 *)(rend::States::m_topStack + iVar1 * 4 + 0x80) = 0x15;
      *(int *)(iVar5 + 0x280) = iVar1 + 1;
      *(undefined1 *)(rend::States::m_topStack + 0x15) = 1;
    }
    iVar5 = rend::States::m_topStack;
    uVar7 = puVar6[1];
    *(undefined8 *)(rend::States::m_topStack + 0x304) = *puVar6;
    *(undefined8 *)(iVar5 + 0x30c) = uVar7;
    uVar7 = puVar6[3];
    *(undefined8 *)(iVar5 + 0x314) = puVar6[2];
    *(undefined8 *)(iVar5 + 0x31c) = uVar7;
    uVar7 = puVar6[5];
    *(undefined8 *)(iVar5 + 0x324) = puVar6[4];
    *(undefined8 *)(iVar5 + 0x32c) = uVar7;
    uVar7 = puVar6[7];
    *(undefined8 *)(iVar5 + 0x334) = puVar6[6];
    *(undefined8 *)(iVar5 + 0x33c) = uVar7;
    (**(code **)(*rend::States::m_device + 0x94))(rend::States::m_device,3,puVar6);
    DAT_009ba9c3 = 0;
    DAT_009b1a18 = 0;
    (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,7,0);
    iVar5 = rend::States::m_topStack;
    if (*(char *)(rend::States::m_topStack + 0xb) == '\0') {
      iVar1 = *(int *)(rend::States::m_topStack + 0x280);
      *(undefined4 *)(rend::States::m_topStack + iVar1 * 4 + 0x80) = 0xb;
      *(int *)(iVar5 + 0x280) = iVar1 + 1;
      *(undefined1 *)(rend::States::m_topStack + 0xb) = 1;
    }
    *(undefined4 *)(rend::States::m_topStack + 0x370) = 0;
    uVar2 = *(undefined4 *)(this + 100);
    uVar3 = *(undefined4 *)(this + 0x68);
    DAT_009ba9bc = 0;
    DAT_009b19fc = uVar2;
    DAT_009b1a00 = uVar3;
    (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x13,uVar2);
    (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x14,uVar3);
    iVar5 = rend::States::m_topStack;
    if (*(char *)(rend::States::m_topStack + 4) == '\0') {
      iVar1 = *(int *)(rend::States::m_topStack + 0x280);
      *(undefined4 *)(rend::States::m_topStack + iVar1 * 4 + 0x80) = 4;
      *(int *)(iVar5 + 0x280) = iVar1 + 1;
      *(undefined1 *)(rend::States::m_topStack + 4) = 1;
    }
    *(undefined4 *)(rend::States::m_topStack + 0x354) = uVar2;
    *(undefined4 *)(rend::States::m_topStack + 0x358) = uVar3;
    DAT_009baa1d = 0;
    (**(code **)(*rend::States::m_device + 0x94))
              (rend::States::m_device,0x10,(longlong)(int)this + 0x18);
    iVar5 = rend::States::m_topStack;
    if (*(char *)(rend::States::m_topStack + 0x65) == '\0') {
      iVar1 = *(int *)(rend::States::m_topStack + 0x280);
      *(undefined4 *)(rend::States::m_topStack + iVar1 * 4 + 0x80) = 0x65;
      *(int *)(iVar5 + 0x280) = iVar1 + 1;
      *(undefined1 *)(rend::States::m_topStack + 0x65) = 1;
    }
    iVar5 = rend::States::m_topStack;
    uVar7 = *(undefined8 *)(this + 0x20);
    *(undefined8 *)(rend::States::m_topStack + 0x814) = *(undefined8 *)(this + 0x18);
    *(undefined8 *)(iVar5 + 0x81c) = uVar7;
    uVar7 = *(undefined8 *)(this + 0x30);
    *(undefined8 *)(iVar5 + 0x824) = *(undefined8 *)(this + 0x28);
    *(undefined8 *)(iVar5 + 0x82c) = uVar7;
    uVar7 = *(undefined8 *)(this + 0x40);
    *(undefined8 *)(iVar5 + 0x834) = *(undefined8 *)(this + 0x38);
    *(undefined8 *)(iVar5 + 0x83c) = uVar7;
    uVar7 = *(undefined8 *)(this + 0x50);
    *(undefined8 *)(iVar5 + 0x844) = *(undefined8 *)(this + 0x48);
    *(undefined8 *)(iVar5 + 0x84c) = uVar7;
    DAT_009baa15 = 0;
    DAT_009b1e9c = 3;
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,0,0x18,3);
    iVar5 = rend::States::m_topStack;
    if (*(char *)(rend::States::m_topStack + 0x5d) == '\0') {
      iVar1 = *(int *)(rend::States::m_topStack + 0x280);
      *(undefined4 *)(rend::States::m_topStack + iVar1 * 4 + 0x80) = 0x5d;
      *(int *)(iVar5 + 0x280) = iVar1 + 1;
      *(undefined1 *)(rend::States::m_topStack + 0x5d) = 1;
    }
    *(undefined4 *)(rend::States::m_topStack + 0x7f4) = 3;
    iVar5 = rend::States::m_topStack;
    DAT_009ba9cb = 0;
    if (*(char *)(rend::States::m_topStack + 0x13) == '\0') {
      iVar1 = *(int *)(rend::States::m_topStack + 0x280);
      *(undefined4 *)(rend::States::m_topStack + iVar1 * 4 + 0x80) = 0x13;
      *(int *)(iVar5 + 0x280) = iVar1 + 1;
      *(undefined1 *)(rend::States::m_topStack + 0x13) = 1;
    }
    iVar5 = rend::States::m_topStack;
    *(ulonglong *)(rend::States::m_topStack + 0x284) = CONCAT44(local_70,fStack_6c);
    *(ulonglong *)(iVar5 + 0x28c) = CONCAT44(local_68,fStack_64);
    *(ulonglong *)(iVar5 + 0x294) = CONCAT44(local_60,fStack_5c);
    *(ulonglong *)(iVar5 + 0x29c) = CONCAT44(local_58,fStack_54);
    *(ulonglong *)(iVar5 + 0x2a4) = CONCAT44(local_50,fStack_4c);
    *(ulonglong *)(iVar5 + 0x2ac) = CONCAT44(local_48,fStack_44);
    *(ulonglong *)(iVar5 + 0x2b4) = CONCAT44(local_40,fStack_3c);
    *(ulonglong *)(iVar5 + 700) = CONCAT44(local_38,fStack_34);
    (**(code **)(*rend::States::m_device + 0x94))(rend::States::m_device,0x100,&local_70);
    if (piVar4 != (int *)0x0) {
      (**(code **)(*geom::standardMeshRenderer + 0x38))(geom::standardMeshRenderer,param_1,1);
      (**(code **)(*piVar4 + 0xc))(piVar4,param_1,0);
      (**(code **)(*geom::standardMeshRenderer + 0x3c))();
    }
    rend::States::pop();
  }
  return;
}


