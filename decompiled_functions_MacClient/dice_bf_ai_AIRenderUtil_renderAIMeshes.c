/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIRenderUtil::renderAIMeshes
 * Entry: 00727e68
 * Naming: semantic
 */


/* dice::bf::ai::AIRenderUtil::renderAIMeshes() */

void dice::bf::ai::AIRenderUtil::renderAIMeshes(void)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  int iVar10;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if ((aiMeshData != (int *)0x0) && (*aiMeshData != 0)) {
    ref2::rend::States::push();
    iVar10 = ref2::rend::States::m_topStack;
    if (__ZGV__ZZN4dice4ref211BaseMatrix4IfE11getIdentityEvE8identity == '\0') {
      DAT_00975218 = 0;
      DAT_00975220 = 0x3f800000;
      DAT_00975208 = 0;
      DAT_00975210 = 0x3f80000000000000;
      DAT_009751f8 = 0x3f800000;
      DAT_00975200 = 0;
      ref2::BaseMatrix4<float>::getIdentity()::identity = 0x3f80000000000000;
      DAT_009751f0 = 0;
      __ZGV__ZZN4dice4ref211BaseMatrix4IfE11getIdentityEvE8identity = '\x01';
    }
    uVar9 = DAT_00975220;
    uVar8 = DAT_00975218;
    uVar7 = DAT_00975210;
    uVar6 = DAT_00975208;
    uVar5 = DAT_00975200;
    uVar4 = DAT_009751f8;
    uVar3 = DAT_009751f0;
    uVar2 = ref2::BaseMatrix4<float>::getIdentity()::identity;
    local_60 = ref2::BaseMatrix4<float>::getIdentity()::identity;
    local_58 = DAT_009751f0;
    local_50 = DAT_009751f8;
    local_48 = DAT_00975200;
    local_40 = DAT_00975208;
    local_38 = DAT_00975210;
    local_30 = DAT_00975218;
    local_28 = DAT_00975220;
    DAT_009ba9cb = 0;
    if (*(char *)(ref2::rend::States::m_topStack + 0x13) == '\0') {
      iVar1 = *(int *)(ref2::rend::States::m_topStack + 0x280);
      *(undefined4 *)(ref2::rend::States::m_topStack + iVar1 * 4 + 0x80) = 0x13;
      *(int *)(iVar10 + 0x280) = iVar1 + 1;
      *(undefined1 *)(ref2::rend::States::m_topStack + 0x13) = 1;
    }
    iVar10 = ref2::rend::States::m_topStack;
    *(undefined8 *)(ref2::rend::States::m_topStack + 0x284) = uVar2;
    *(undefined8 *)(iVar10 + 0x28c) = uVar3;
    *(undefined8 *)(iVar10 + 0x294) = uVar4;
    *(undefined8 *)(iVar10 + 0x29c) = uVar5;
    *(undefined8 *)(iVar10 + 0x2a4) = uVar6;
    *(undefined8 *)(iVar10 + 0x2ac) = uVar7;
    *(undefined8 *)(iVar10 + 0x2b4) = uVar8;
    *(undefined8 *)(iVar10 + 700) = uVar9;
    (**(code **)(*ref2::rend::States::m_device + 0x94))
              (ref2::rend::States::m_device,0x100,&local_60);
    DAT_009baa01 = 0;
    DAT_009b1dcc = 2;
    DAT_009b1ddc = 0;
    DAT_009b1dec = 0;
    (**(code **)(*ref2::rend::States::m_device + 0xfc))(ref2::rend::States::m_device,0,1,2);
    (**(code **)(*ref2::rend::States::m_device + 0xfc))(ref2::rend::States::m_device,0,2,0);
    (**(code **)(*ref2::rend::States::m_device + 0xfc))(ref2::rend::States::m_device,0,3,0);
    iVar10 = ref2::rend::States::m_topStack;
    if (*(char *)(ref2::rend::States::m_topStack + 0x49) == '\0') {
      iVar1 = *(int *)(ref2::rend::States::m_topStack + 0x280);
      *(undefined4 *)(ref2::rend::States::m_topStack + iVar1 * 4 + 0x80) = 0x49;
      *(int *)(iVar10 + 0x280) = iVar1 + 1;
      *(undefined1 *)(ref2::rend::States::m_topStack + 0x49) = 1;
    }
    *(undefined4 *)(ref2::rend::States::m_topStack + 0x724) = 2;
    *(undefined4 *)(ref2::rend::States::m_topStack + 0x734) = 0;
    *(undefined4 *)(ref2::rend::States::m_topStack + 0x744) = 0;
    DAT_009ba9f4 = 0;
    DAT_009b1d64 = 1;
    (**(code **)(*ref2::rend::States::m_device + 0xb8))(ref2::rend::States::m_device,0,1);
    iVar10 = ref2::rend::States::m_topStack;
    if (*(char *)(ref2::rend::States::m_topStack + 0x3c) == '\0') {
      iVar1 = *(int *)(ref2::rend::States::m_topStack + 0x280);
      *(undefined4 *)(ref2::rend::States::m_topStack + iVar1 * 4 + 0x80) = 0x3c;
      *(int *)(iVar10 + 0x280) = iVar1 + 1;
      *(undefined1 *)(ref2::rend::States::m_topStack + 0x3c) = 1;
    }
    *(undefined1 *)(ref2::rend::States::m_topStack + 0x6bc) = 1;
    DAT_009ba9d0 = 0;
    DAT_009b1a2c = 1;
    (**(code **)(*ref2::rend::States::m_device + 200))(ref2::rend::States::m_device,0x89,1);
    iVar10 = ref2::rend::States::m_topStack;
    if (*(char *)(ref2::rend::States::m_topStack + 0x18) == '\0') {
      iVar1 = *(int *)(ref2::rend::States::m_topStack + 0x280);
      *(undefined4 *)(ref2::rend::States::m_topStack + iVar1 * 4 + 0x80) = 0x18;
      *(int *)(iVar10 + 0x280) = iVar1 + 1;
      *(undefined1 *)(ref2::rend::States::m_topStack + 0x18) = 1;
    }
    *(undefined1 *)(ref2::rend::States::m_topStack + 900) = 1;
    DAT_009ba9c6 = 0;
    DAT_009b1a0c = 4;
    (**(code **)(*ref2::rend::States::m_device + 200))(ref2::rend::States::m_device,0x17,4);
    iVar10 = ref2::rend::States::m_topStack;
    if (*(char *)(ref2::rend::States::m_topStack + 0xe) == '\0') {
      iVar1 = *(int *)(ref2::rend::States::m_topStack + 0x280);
      *(undefined4 *)(ref2::rend::States::m_topStack + iVar1 * 4 + 0x80) = 0xe;
      *(int *)(iVar10 + 0x280) = iVar1 + 1;
      *(undefined1 *)(ref2::rend::States::m_topStack + 0xe) = 1;
    }
    *(undefined4 *)(ref2::rend::States::m_topStack + 0x364) = 4;
    DAT_009ba9c3 = 0;
    DAT_009b1a18 = 1;
    (**(code **)(*ref2::rend::States::m_device + 200))(ref2::rend::States::m_device,7,1);
    iVar10 = ref2::rend::States::m_topStack;
    if (*(char *)(ref2::rend::States::m_topStack + 0xb) == '\0') {
      iVar1 = *(int *)(ref2::rend::States::m_topStack + 0x280);
      *(undefined4 *)(ref2::rend::States::m_topStack + iVar1 * 4 + 0x80) = 0xb;
      *(int *)(iVar10 + 0x280) = iVar1 + 1;
      *(undefined1 *)(ref2::rend::States::m_topStack + 0xb) = 1;
    }
    *(undefined4 *)(ref2::rend::States::m_topStack + 0x370) = 1;
    DAT_009ba9c4 = 0;
    DAT_009b1a10 = 1;
    (**(code **)(*ref2::rend::States::m_device + 200))(ref2::rend::States::m_device,0xe,1);
    iVar10 = ref2::rend::States::m_topStack;
    if (*(char *)(ref2::rend::States::m_topStack + 0xc) == '\0') {
      iVar1 = *(int *)(ref2::rend::States::m_topStack + 0x280);
      *(undefined4 *)(ref2::rend::States::m_topStack + iVar1 * 4 + 0x80) = 0xc;
      *(int *)(iVar10 + 0x280) = iVar1 + 1;
      *(undefined1 *)(ref2::rend::States::m_topStack + 0xc) = 1;
    }
    *(undefined1 *)(ref2::rend::States::m_topStack + 0x368) = 1;
    DAT_009ba9bf = 0;
    DAT_009b19f8 = 0;
    (**(code **)(*ref2::rend::States::m_device + 200))(ref2::rend::States::m_device,0x1b,0);
    iVar10 = ref2::rend::States::m_topStack;
    if (*(char *)(ref2::rend::States::m_topStack + 7) == '\0') {
      iVar1 = *(int *)(ref2::rend::States::m_topStack + 0x280);
      *(undefined4 *)(ref2::rend::States::m_topStack + iVar1 * 4 + 0x80) = 7;
      *(int *)(iVar10 + 0x280) = iVar1 + 1;
      *(undefined1 *)(ref2::rend::States::m_topStack + 7) = 1;
    }
    *(undefined1 *)(ref2::rend::States::m_topStack + 0x350) = 0;
    ref2::rend::States::setFogEnable(0);
    DAT_009ba9ce = 0;
    DAT_009b1fc8 = 1;
    (**(code **)(*ref2::rend::States::m_device + 200))(ref2::rend::States::m_device,0x16,1);
    iVar10 = ref2::rend::States::m_topStack;
    if (*(char *)(ref2::rend::States::m_topStack + 0x16) == '\0') {
      iVar1 = *(int *)(ref2::rend::States::m_topStack + 0x280);
      *(undefined4 *)(ref2::rend::States::m_topStack + iVar1 * 4 + 0x80) = 0x16;
      *(int *)(iVar10 + 0x280) = iVar1 + 1;
      *(undefined1 *)(ref2::rend::States::m_topStack + 0x16) = 1;
    }
    *(undefined4 *)(ref2::rend::States::m_topStack + 0x920) = 1;
    DAT_009ba9cf = 0;
    DAT_009b1fc4 = 3;
    (**(code **)(*ref2::rend::States::m_device + 200))(ref2::rend::States::m_device,8,3);
    iVar10 = ref2::rend::States::m_topStack;
    if (*(char *)(ref2::rend::States::m_topStack + 0x17) == '\0') {
      iVar1 = *(int *)(ref2::rend::States::m_topStack + 0x280);
      *(undefined4 *)(ref2::rend::States::m_topStack + iVar1 * 4 + 0x80) = 0x17;
      *(int *)(iVar10 + 0x280) = iVar1 + 1;
      *(undefined1 *)(ref2::rend::States::m_topStack + 0x17) = 1;
    }
    *(undefined4 *)(ref2::rend::States::m_topStack + 0x91c) = 3;
    (**(code **)(*ref2::rend::renderer + 0x78))(ref2::rend::renderer,*aiMeshData,0);
    (**(code **)(*ref2::rend::renderer + 0x84))
              (ref2::rend::renderer,4,0,(ulonglong)(uint)aiMeshData[2] / 3);
    ref2::rend::States::pop();
  }
  return;
}


