/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::StandardMeshShaderBuilder::beginDrawMeshes
 * Entry: 00329df0
 * Naming: semantic
 */


/* dice::ref2::geom::StandardMeshShaderBuilder::beginDrawMeshes(dice::ref2::rend::IRenderView*,
   __bool8) */

void __thiscall
dice::ref2::geom::StandardMeshShaderBuilder::beginDrawMeshes
          (StandardMeshShaderBuilder *this,int *param_1,StandardMeshShaderBuilder param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined8 *puVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  string asStack_c0 [16];
  BaseMatrix4<float> aBStack_b0 [64];
  BaseMatrix4 aBStack_70 [112];
  
  *(undefined4 *)(this + 0x9c) = 0xffffffff;
  rend::States::push();
  this[0x40] = param_3;
  if (param_3 == (StandardMeshShaderBuilder)0x0) {
    piVar3 = (int *)rend::States::getDevice();
    (**(code **)(*piVar3 + 0x110))(piVar3,0);
    puVar4 = (undefined8 *)(**(code **)(*param_1 + 0x60))(param_1);
    uVar6 = puVar4[1];
    *(undefined8 *)(this + 0x44) = *puVar4;
    *(undefined8 *)(this + 0x4c) = uVar6;
    uVar6 = puVar4[3];
    *(undefined8 *)(this + 0x54) = puVar4[2];
    *(undefined8 *)(this + 0x5c) = uVar6;
    uVar6 = puVar4[5];
    *(undefined8 *)(this + 100) = puVar4[4];
    *(undefined8 *)(this + 0x6c) = uVar6;
    uVar6 = puVar4[7];
    *(undefined8 *)(this + 0x74) = puVar4[6];
    *(undefined8 *)(this + 0x7c) = uVar6;
    *(float *)(this + 0x74) = 0.0;
    *(float *)(this + 0x78) = 0.0;
    *(float *)(this + 0x7c) = 0.0;
    BaseMatrix4<float>::BaseMatrix4(aBStack_b0,(BaseMatrix4 *)(this + 0x44));
    BaseMatrix4<float>::setTranspose((BaseMatrix4<float> *)(this + 0x44),(BaseMatrix4 *)aBStack_b0);
    BaseMatrix4<float>::BaseMatrix4();
    setRotateYDeg<float>(0x4066800000000000,aBStack_70);
    BaseMatrix4<float>::rotMult((BaseMatrix4<float> *)(this + 0x44),aBStack_70);
    std::string::string(asStack_c0,"envmap");
    uVar6 = (**(code **)(*rend::shaderManager + 0x2c))(rend::shaderManager,asStack_c0);
    uVar5 = (**(code **)(*rend::shaderManager + 0x38))(rend::shaderManager,uVar6);
    *(undefined4 *)(this + 0x18) = uVar5;
    std::string::~string(asStack_c0);
    DAT_009baa01 = 0;
    DAT_009b1dcc = 5;
    DAT_009b1ddc = 2;
    DAT_009b1dec = 0;
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,0,1,5);
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,0,2,2);
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,0,3,0);
    iVar2 = rend::States::m_topStack;
    if (*(char *)(rend::States::m_topStack + 0x49) == '\0') {
      iVar1 = *(int *)(rend::States::m_topStack + 0x280);
      *(undefined4 *)(rend::States::m_topStack + iVar1 * 4 + 0x80) = 0x49;
      *(int *)(iVar2 + 0x280) = iVar1 + 1;
      *(undefined1 *)(rend::States::m_topStack + 0x49) = 1;
    }
    *(undefined4 *)(rend::States::m_topStack + 0x724) = 5;
    *(undefined4 *)(rend::States::m_topStack + 0x734) = 2;
    *(undefined4 *)(rend::States::m_topStack + 0x744) = 0;
    DAT_009baa05 = 0;
    DAT_009b1dfc = 2;
    DAT_009b1e0c = 2;
    DAT_009b1e1c = 0;
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,0,4,2);
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,0,5,2);
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,0,6,0);
    iVar2 = rend::States::m_topStack;
    if (*(char *)(rend::States::m_topStack + 0x4d) == '\0') {
      iVar1 = *(int *)(rend::States::m_topStack + 0x280);
      *(undefined4 *)(rend::States::m_topStack + iVar1 * 4 + 0x80) = 0x4d;
      *(int *)(iVar2 + 0x280) = iVar1 + 1;
      *(undefined1 *)(rend::States::m_topStack + 0x4d) = 1;
    }
    *(undefined4 *)(rend::States::m_topStack + 0x754) = 2;
    *(undefined4 *)(rend::States::m_topStack + 0x764) = 2;
    *(undefined4 *)(rend::States::m_topStack + 0x774) = 0;
    DAT_009ba9bc = 0;
    DAT_009b19fc = 5;
    DAT_009b1a00 = 6;
    (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x13,5);
    (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x14,6);
    iVar2 = rend::States::m_topStack;
    if (*(char *)(rend::States::m_topStack + 4) == '\0') {
      iVar1 = *(int *)(rend::States::m_topStack + 0x280);
      *(undefined4 *)(rend::States::m_topStack + iVar1 * 4 + 0x80) = 4;
      *(int *)(iVar2 + 0x280) = iVar1 + 1;
      *(undefined1 *)(rend::States::m_topStack + 4) = 1;
    }
    *(undefined4 *)(rend::States::m_topStack + 0x354) = 5;
    *(undefined4 *)(rend::States::m_topStack + 0x358) = 6;
    DAT_009ba9c0 = 0;
    DAT_009b19ec = 1;
    (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0xf,1);
    iVar2 = rend::States::m_topStack;
    if (*(char *)(rend::States::m_topStack + 8) == '\0') {
      iVar1 = *(int *)(rend::States::m_topStack + 0x280);
      *(undefined4 *)(rend::States::m_topStack + iVar1 * 4 + 0x80) = 8;
      *(int *)(iVar2 + 0x280) = iVar1 + 1;
      *(undefined1 *)(rend::States::m_topStack + 8) = 1;
    }
    *(undefined1 *)(rend::States::m_topStack + 0x344) = 1;
    DAT_009ba9c2 = 0;
    DAT_009b19f0 = 5;
    (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x19,5);
    iVar2 = rend::States::m_topStack;
    if (*(char *)(rend::States::m_topStack + 10) == '\0') {
      iVar1 = *(int *)(rend::States::m_topStack + 0x280);
      *(undefined4 *)(rend::States::m_topStack + iVar1 * 4 + 0x80) = 10;
      *(int *)(iVar2 + 0x280) = iVar1 + 1;
      *(undefined1 *)(rend::States::m_topStack + 10) = 1;
    }
    *(undefined4 *)(rend::States::m_topStack + 0x348) = 5;
    DAT_009baa1e = 0;
    (**(code **)(*rend::States::m_device + 0x94))(rend::States::m_device,0x11,this + 0x44);
    iVar2 = rend::States::m_topStack;
    if (*(char *)(rend::States::m_topStack + 0x66) == '\0') {
      iVar1 = *(int *)(rend::States::m_topStack + 0x280);
      *(undefined4 *)(rend::States::m_topStack + iVar1 * 4 + 0x80) = 0x66;
      *(int *)(iVar2 + 0x280) = iVar1 + 1;
      *(undefined1 *)(rend::States::m_topStack + 0x66) = 1;
    }
    iVar2 = rend::States::m_topStack;
    uVar6 = *(undefined8 *)(this + 0x4c);
    *(undefined8 *)(rend::States::m_topStack + 0x854) = *(undefined8 *)(this + 0x44);
    *(undefined8 *)(iVar2 + 0x85c) = uVar6;
    uVar6 = *(undefined8 *)(this + 0x5c);
    *(undefined8 *)(iVar2 + 0x864) = *(undefined8 *)(this + 0x54);
    *(undefined8 *)(iVar2 + 0x86c) = uVar6;
    uVar6 = *(undefined8 *)(this + 0x6c);
    *(undefined8 *)(iVar2 + 0x874) = *(undefined8 *)(this + 100);
    *(undefined8 *)(iVar2 + 0x87c) = uVar6;
    uVar6 = *(undefined8 *)(this + 0x7c);
    *(undefined8 *)(iVar2 + 0x884) = *(undefined8 *)(this + 0x74);
    *(undefined8 *)(iVar2 + 0x88c) = uVar6;
  }
  rend::States::beginIM();
  return;
}


