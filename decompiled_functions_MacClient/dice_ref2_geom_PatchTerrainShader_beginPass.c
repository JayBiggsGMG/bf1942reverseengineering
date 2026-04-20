/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PatchTerrainShader::beginPass
 * Entry: 002ec44c
 * Naming: semantic
 */


/* dice::ref2::geom::PatchTerrainShader::beginPass(unsigned int) */

void __thiscall
dice::ref2::geom::PatchTerrainShader::beginPass(PatchTerrainShader *this,uint param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  double dVar6;
  undefined4 local_100;
  string asStack_f8 [12];
  string asStack_ec [12];
  Debug aDStack_e0 [32];
  ostream aoStack_c0 [120];
  longlong local_48;
  longlong local_40;
  longlong local_38;
  
  iVar3 = *(int *)(*(int *)(this + 8) + 0x1cc);
  if (iVar3 == 1) {
    DAT_009baa19 = 0;
    rend::States::setTextureAddressModeIM(0,1,1,3);
    rend::States::setDirty(0x61);
    *(undefined4 *)(rend::States::m_topStack + 0x784) = 1;
    *(undefined4 *)(rend::States::m_topStack + 0x788) = 1;
    *(undefined4 *)(rend::States::m_topStack + 0x78c) = 3;
    DAT_009baa1a = 0;
    rend::States::setTextureAddressModeIM(1,1,1,3);
    rend::States::setDirty(0x62);
    *(undefined4 *)(rend::States::m_topStack + 0x790) = 1;
    *(undefined4 *)(rend::States::m_topStack + 0x794) = 1;
    *(undefined4 *)(rend::States::m_topStack + 0x798) = 3;
    DAT_009ba9bc = 0;
    DAT_009b19fc = 5;
    DAT_009b1a00 = 6;
    (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x13,5);
    (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x14,6);
    iVar3 = rend::States::m_topStack;
    if (*(char *)(rend::States::m_topStack + 4) == '\0') {
      iVar1 = *(int *)(rend::States::m_topStack + 0x280);
      *(undefined4 *)(rend::States::m_topStack + iVar1 * 4 + 0x80) = 4;
      *(int *)(iVar3 + 0x280) = iVar1 + 1;
      *(undefined1 *)(rend::States::m_topStack + 4) = 1;
    }
    *(undefined4 *)(rend::States::m_topStack + 0x354) = 5;
    *(undefined4 *)(rend::States::m_topStack + 0x358) = 6;
    DAT_009baa01 = 0;
    rend::States::setColorCombineIM(0,4,2,0);
    rend::States::setDirty(0x49);
    *(undefined4 *)(rend::States::m_topStack + 0x724) = 4;
    *(undefined4 *)(rend::States::m_topStack + 0x734) = 2;
    *(undefined4 *)(rend::States::m_topStack + 0x744) = 0;
    DAT_009baa05 = 0;
    rend::States::setAlphaCombineIM(0,4,2,0);
    rend::States::setDirty(0x4d);
    uVar4 = 4;
    *(undefined4 *)(rend::States::m_topStack + 0x754) = 4;
    *(undefined4 *)(rend::States::m_topStack + 0x764) = 2;
    *(undefined4 *)(rend::States::m_topStack + 0x774) = 0;
    if (*(char *)(*(int *)(this + 8) + 0x4c) != '\0') {
      uVar4 = 7;
    }
    DAT_009baa02 = 0;
    rend::States::setColorCombineIM(1,uVar4,2,1);
    rend::States::setDirty(0x4a);
    *(undefined4 *)(rend::States::m_topStack + 0x728) = uVar4;
    *(undefined4 *)(rend::States::m_topStack + 0x738) = 2;
    *(undefined4 *)(rend::States::m_topStack + 0x748) = 1;
    DAT_009baa06 = 0;
    rend::States::setAlphaCombineIM(1,uVar4,2,1);
    rend::States::setDirty(0x4e);
    *(undefined4 *)(rend::States::m_topStack + 0x758) = uVar4;
    *(undefined4 *)(rend::States::m_topStack + 0x768) = 2;
    *(undefined4 *)(rend::States::m_topStack + 0x778) = 1;
    DAT_009baa03 = 0;
    rend::States::setColorCombineIM(2,1,2,0);
    rend::States::setDirty(0x4b);
    *(undefined4 *)(rend::States::m_topStack + 0x72c) = 1;
    *(undefined4 *)(rend::States::m_topStack + 0x73c) = 2;
    *(undefined4 *)(rend::States::m_topStack + 0x74c) = 0;
    DAT_009baa07 = 0;
    rend::States::setAlphaCombineIM(2,1,2,0);
    rend::States::setDirty(0x4f);
    *(undefined4 *)(rend::States::m_topStack + 0x75c) = 1;
    *(undefined4 *)(rend::States::m_topStack + 0x76c) = 2;
    *(undefined4 *)(rend::States::m_topStack + 0x77c) = 0;
    rend::States::setTexture(0,*(ITexture **)(*(int *)(this + 8) + 0x1d0));
    rend::States::setTexture(1,*(ITexture **)(*(int *)(this + 8) + 0x1d4));
    DAT_009baa15 = 0;
    DAT_009b1e9c = 2;
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,0,0x18,2);
    iVar3 = rend::States::m_topStack;
    if (*(char *)(rend::States::m_topStack + 0x5d) == '\0') {
      iVar1 = *(int *)(rend::States::m_topStack + 0x280);
      *(undefined4 *)(rend::States::m_topStack + iVar1 * 4 + 0x80) = 0x5d;
      *(int *)(iVar3 + 0x280) = iVar1 + 1;
      *(undefined1 *)(rend::States::m_topStack + 0x5d) = 1;
    }
    *(undefined4 *)(rend::States::m_topStack + 0x7f4) = 2;
    iVar3 = *(int *)(this + 8);
    DAT_009baa1d = 0;
    (**(code **)(*rend::States::m_device + 0x94))
              (rend::States::m_device,0x10,(undefined8 *)(iVar3 + 0xa8));
    iVar1 = rend::States::m_topStack;
    if (*(char *)(rend::States::m_topStack + 0x65) == '\0') {
      iVar2 = *(int *)(rend::States::m_topStack + 0x280);
      *(undefined4 *)(rend::States::m_topStack + iVar2 * 4 + 0x80) = 0x65;
      *(int *)(iVar1 + 0x280) = iVar2 + 1;
      *(undefined1 *)(rend::States::m_topStack + 0x65) = 1;
    }
    iVar1 = rend::States::m_topStack;
    uVar5 = *(undefined8 *)(iVar3 + 0xb0);
    *(undefined8 *)(rend::States::m_topStack + 0x814) = *(undefined8 *)(iVar3 + 0xa8);
    *(undefined8 *)(iVar1 + 0x81c) = uVar5;
    uVar5 = *(undefined8 *)(iVar3 + 0xc0);
    *(undefined8 *)(iVar1 + 0x824) = *(undefined8 *)(iVar3 + 0xb8);
    *(undefined8 *)(iVar1 + 0x82c) = uVar5;
    uVar5 = *(undefined8 *)(iVar3 + 0xd0);
    *(undefined8 *)(iVar1 + 0x834) = *(undefined8 *)(iVar3 + 200);
    *(undefined8 *)(iVar1 + 0x83c) = uVar5;
    uVar5 = *(undefined8 *)(iVar3 + 0xe0);
    *(undefined8 *)(iVar1 + 0x844) = *(undefined8 *)(iVar3 + 0xd8);
    *(undefined8 *)(iVar1 + 0x84c) = uVar5;
    iVar3 = getWater();
    if (*(char *)(iVar3 + 0x78) == '\0') {
      DAT_009baa16 = 0;
      DAT_009b1ea0 = 2;
      (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,1,0x18,2);
      iVar3 = rend::States::m_topStack;
      if (*(char *)(rend::States::m_topStack + 0x5e) == '\0') {
        iVar1 = *(int *)(rend::States::m_topStack + 0x280);
        *(undefined4 *)(rend::States::m_topStack + iVar1 * 4 + 0x80) = 0x5e;
        *(int *)(iVar3 + 0x280) = iVar1 + 1;
        *(undefined1 *)(rend::States::m_topStack + 0x5e) = 1;
      }
      *(undefined4 *)(rend::States::m_topStack + 0x7f8) = 2;
      iVar3 = *(int *)(this + 8);
      DAT_009baa1e = 0;
      (**(code **)(*rend::States::m_device + 0x94))
                (rend::States::m_device,0x11,(undefined8 *)(iVar3 + 0xe8));
      iVar1 = rend::States::m_topStack;
      if (*(char *)(rend::States::m_topStack + 0x66) == '\0') {
        iVar2 = *(int *)(rend::States::m_topStack + 0x280);
        *(undefined4 *)(rend::States::m_topStack + iVar2 * 4 + 0x80) = 0x66;
        *(int *)(iVar1 + 0x280) = iVar2 + 1;
        *(undefined1 *)(rend::States::m_topStack + 0x66) = 1;
      }
      iVar1 = rend::States::m_topStack;
      uVar5 = *(undefined8 *)(iVar3 + 0xf0);
      *(undefined8 *)(rend::States::m_topStack + 0x854) = *(undefined8 *)(iVar3 + 0xe8);
      *(undefined8 *)(iVar1 + 0x85c) = uVar5;
      uVar5 = *(undefined8 *)(iVar3 + 0x100);
      *(undefined8 *)(iVar1 + 0x864) = *(undefined8 *)(iVar3 + 0xf8);
      *(undefined8 *)(iVar1 + 0x86c) = uVar5;
      uVar5 = *(undefined8 *)(iVar3 + 0x110);
      *(undefined8 *)(iVar1 + 0x874) = *(undefined8 *)(iVar3 + 0x108);
      *(undefined8 *)(iVar1 + 0x87c) = uVar5;
      uVar5 = *(undefined8 *)(iVar3 + 0x120);
      *(undefined8 *)(iVar1 + 0x884) = *(undefined8 *)(iVar3 + 0x118);
      *(undefined8 *)(iVar1 + 0x88c) = uVar5;
      DAT_009baa12 = 0;
      DAT_009b1eb0 = 0;
      (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,1,0xb,0);
      iVar3 = rend::States::m_topStack;
      if (*(char *)(rend::States::m_topStack + 0x5a) == '\0') {
        iVar1 = *(int *)(rend::States::m_topStack + 0x280);
        *(undefined4 *)(rend::States::m_topStack + iVar1 * 4 + 0x80) = 0x5a;
        *(int *)(iVar3 + 0x280) = iVar1 + 1;
        *(undefined1 *)(rend::States::m_topStack + 0x5a) = 1;
      }
      *(undefined4 *)(rend::States::m_topStack + 0x808) = 0;
    }
  }
  else {
    if (iVar3 < 1) {
      if (-1 < iVar3) {
        if (param_1 == 1) {
          DAT_009ba9c4 = 0;
          DAT_009b1a10 = 1;
          (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0xe,1);
          iVar3 = rend::States::m_topStack;
          if (*(char *)(rend::States::m_topStack + 0xc) == '\0') {
            iVar1 = *(int *)(rend::States::m_topStack + 0x280);
            *(undefined4 *)(rend::States::m_topStack + iVar1 * 4 + 0x80) = 0xc;
            *(int *)(iVar3 + 0x280) = iVar1 + 1;
            *(undefined1 *)(rend::States::m_topStack + 0xc) = 1;
          }
          *(undefined1 *)(rend::States::m_topStack + 0x368) = 1;
          DAT_009baa19 = 0;
          rend::States::setTextureAddressModeIM(0,3,3,3);
          rend::States::setDirty(0x61);
          *(undefined4 *)(rend::States::m_topStack + 0x784) = 3;
          *(undefined4 *)(rend::States::m_topStack + 0x788) = 3;
          *(undefined4 *)(rend::States::m_topStack + 0x78c) = 3;
          DAT_009baa01 = 0;
          rend::States::setColorCombineIM(0,2,2,2);
          rend::States::setDirty(0x49);
          *(undefined4 *)(rend::States::m_topStack + 0x724) = 2;
          *(undefined4 *)(rend::States::m_topStack + 0x734) = 2;
          *(undefined4 *)(rend::States::m_topStack + 0x744) = 2;
          DAT_009baa02 = 0;
          rend::States::setColorCombineIM(1,0x18,2,1);
          rend::States::setDirty(0x4a);
          *(undefined4 *)(rend::States::m_topStack + 0x728) = 0x18;
          *(undefined4 *)(rend::States::m_topStack + 0x738) = 2;
          *(undefined4 *)(rend::States::m_topStack + 0x748) = 1;
          DAT_009baa03 = 0;
          rend::States::setColorCombineIM(2,4,3,1);
          rend::States::setDirty(0x4b);
          *(undefined4 *)(rend::States::m_topStack + 0x72c) = 4;
          *(undefined4 *)(rend::States::m_topStack + 0x73c) = 3;
          *(undefined4 *)(rend::States::m_topStack + 0x74c) = 1;
          DAT_009baa04 = 0;
          rend::States::setColorCombineIM(3,1,2,0);
          rend::States::setDirty(0x4c);
          *(undefined4 *)(rend::States::m_topStack + 0x730) = 1;
          *(undefined4 *)(rend::States::m_topStack + 0x740) = 2;
          *(undefined4 *)(rend::States::m_topStack + 0x750) = 0;
          DAT_009baa05 = 0;
          rend::States::setAlphaCombineIM(0,2,0,0);
          rend::States::setDirty(0x4d);
          *(undefined4 *)(rend::States::m_topStack + 0x754) = 2;
          *(undefined4 *)(rend::States::m_topStack + 0x764) = 0;
          *(undefined4 *)(rend::States::m_topStack + 0x774) = 0;
          DAT_009baa06 = 0;
          rend::States::setAlphaCombineIM(1,2,0,0);
          rend::States::setDirty(0x4e);
          *(undefined4 *)(rend::States::m_topStack + 0x758) = 2;
          *(undefined4 *)(rend::States::m_topStack + 0x768) = 0;
          *(undefined4 *)(rend::States::m_topStack + 0x778) = 0;
          DAT_009baa07 = 0;
          rend::States::setAlphaCombineIM(2,2,0,0);
          rend::States::setDirty(0x4f);
          *(undefined4 *)(rend::States::m_topStack + 0x75c) = 2;
          *(undefined4 *)(rend::States::m_topStack + 0x76c) = 0;
          *(undefined4 *)(rend::States::m_topStack + 0x77c) = 0;
          DAT_009baa08 = 0;
          rend::States::setAlphaCombineIM(3,1,2,0);
          rend::States::setDirty(0x50);
          *(undefined4 *)(rend::States::m_topStack + 0x760) = 1;
          *(undefined4 *)(rend::States::m_topStack + 0x770) = 2;
          *(undefined4 *)(rend::States::m_topStack + 0x780) = 0;
          rend::States::setTexture(0,*(ITexture **)(*(int *)(this + 8) + 0x1e0));
          rend::States::setTexture(1,*(ITexture **)(*(int *)(this + 8) + 0x1d8));
          DAT_009baa15 = 0;
          DAT_009b1e9c = 3;
          (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,0,0x18,3);
          iVar3 = rend::States::m_topStack;
          if (*(char *)(rend::States::m_topStack + 0x5d) == '\0') {
            iVar1 = *(int *)(rend::States::m_topStack + 0x280);
            *(undefined4 *)(rend::States::m_topStack + iVar1 * 4 + 0x80) = 0x5d;
            *(int *)(iVar3 + 0x280) = iVar1 + 1;
            *(undefined1 *)(rend::States::m_topStack + 0x5d) = 1;
          }
          *(undefined4 *)(rend::States::m_topStack + 0x7f4) = 3;
          iVar3 = *(int *)(this + 8);
          DAT_009baa1d = 0;
          (**(code **)(*rend::States::m_device + 0x94))
                    (rend::States::m_device,0x10,(undefined8 *)(iVar3 + 0x168));
          iVar1 = rend::States::m_topStack;
          if (*(char *)(rend::States::m_topStack + 0x65) == '\0') {
            iVar2 = *(int *)(rend::States::m_topStack + 0x280);
            *(undefined4 *)(rend::States::m_topStack + iVar2 * 4 + 0x80) = 0x65;
            *(int *)(iVar1 + 0x280) = iVar2 + 1;
            *(undefined1 *)(rend::States::m_topStack + 0x65) = 1;
          }
          iVar1 = rend::States::m_topStack;
          uVar5 = *(undefined8 *)(iVar3 + 0x170);
          *(undefined8 *)(rend::States::m_topStack + 0x814) = *(undefined8 *)(iVar3 + 0x168);
          *(undefined8 *)(iVar1 + 0x81c) = uVar5;
          uVar5 = *(undefined8 *)(iVar3 + 0x180);
          *(undefined8 *)(iVar1 + 0x824) = *(undefined8 *)(iVar3 + 0x178);
          *(undefined8 *)(iVar1 + 0x82c) = uVar5;
          uVar5 = *(undefined8 *)(iVar3 + 400);
          *(undefined8 *)(iVar1 + 0x834) = *(undefined8 *)(iVar3 + 0x188);
          *(undefined8 *)(iVar1 + 0x83c) = uVar5;
          uVar5 = *(undefined8 *)(iVar3 + 0x1a0);
          *(undefined8 *)(iVar1 + 0x844) = *(undefined8 *)(iVar3 + 0x198);
          *(undefined8 *)(iVar1 + 0x84c) = uVar5;
          DAT_009baa11 = 0;
          DAT_009b1eac = 0x30000;
          (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,0,0xb,0x30000);
          iVar3 = rend::States::m_topStack;
          if (*(char *)(rend::States::m_topStack + 0x59) == '\0') {
            iVar1 = *(int *)(rend::States::m_topStack + 0x280);
            *(undefined4 *)(rend::States::m_topStack + iVar1 * 4 + 0x80) = 0x59;
            *(int *)(iVar3 + 0x280) = iVar1 + 1;
            *(undefined1 *)(rend::States::m_topStack + 0x59) = 1;
          }
          *(undefined4 *)(rend::States::m_topStack + 0x804) = 0x30000;
          iVar3 = getWater();
          if (*(char *)(iVar3 + 0x78) == '\0') {
            iVar3 = *(int *)(this + 8);
            DAT_009baa1e = 0;
            (**(code **)(*rend::States::m_device + 0x94))
                      (rend::States::m_device,0x11,(undefined8 *)(iVar3 + 0x128));
            iVar1 = rend::States::m_topStack;
            if (*(char *)(rend::States::m_topStack + 0x66) == '\0') {
              iVar2 = *(int *)(rend::States::m_topStack + 0x280);
              *(undefined4 *)(rend::States::m_topStack + iVar2 * 4 + 0x80) = 0x66;
              *(int *)(iVar1 + 0x280) = iVar2 + 1;
              *(undefined1 *)(rend::States::m_topStack + 0x66) = 1;
            }
            iVar1 = rend::States::m_topStack;
            uVar5 = *(undefined8 *)(iVar3 + 0x130);
            *(undefined8 *)(rend::States::m_topStack + 0x854) = *(undefined8 *)(iVar3 + 0x128);
            *(undefined8 *)(iVar1 + 0x85c) = uVar5;
            uVar5 = *(undefined8 *)(iVar3 + 0x140);
            *(undefined8 *)(iVar1 + 0x864) = *(undefined8 *)(iVar3 + 0x138);
            *(undefined8 *)(iVar1 + 0x86c) = uVar5;
            uVar5 = *(undefined8 *)(iVar3 + 0x150);
            *(undefined8 *)(iVar1 + 0x874) = *(undefined8 *)(iVar3 + 0x148);
            *(undefined8 *)(iVar1 + 0x87c) = uVar5;
            uVar5 = *(undefined8 *)(iVar3 + 0x160);
            *(undefined8 *)(iVar1 + 0x884) = *(undefined8 *)(iVar3 + 0x158);
            *(undefined8 *)(iVar1 + 0x88c) = uVar5;
            DAT_009baa12 = 0;
            DAT_009b1eb0 = 0;
            (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,1,0xb,0);
            iVar3 = rend::States::m_topStack;
            if (*(char *)(rend::States::m_topStack + 0x5a) == '\0') {
              iVar1 = *(int *)(rend::States::m_topStack + 0x280);
              *(undefined4 *)(rend::States::m_topStack + iVar1 * 4 + 0x80) = 0x5a;
              *(int *)(iVar3 + 0x280) = iVar1 + 1;
              *(undefined1 *)(rend::States::m_topStack + 0x5a) = 1;
            }
            *(undefined4 *)(rend::States::m_topStack + 0x808) = 0;
          }
          iVar2 = *(int *)(this + 8);
          iVar3 = (int)(*(float *)(iVar2 + 0x50) * 255.0);
          local_48 = (longlong)iVar3;
          iVar1 = (int)(*(float *)(iVar2 + 0x54) * 255.0);
          local_40 = (longlong)iVar1;
          iVar2 = (int)(*(float *)(iVar2 + 0x58) * 255.0);
          local_38 = (longlong)iVar2;
          local_100 = CONCAT13((char)iVar3,CONCAT12((char)iVar1,0xff));
          local_100._2_2_ = CONCAT11((char)iVar2,0xff);
          DAT_009b1da8 = local_100;
          DAT_009ba9fc = 0;
          (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x3c,local_100);
          iVar3 = rend::States::m_topStack;
          if (*(char *)(rend::States::m_topStack + 0x44) == '\0') {
            iVar1 = *(int *)(rend::States::m_topStack + 0x280);
            *(undefined4 *)(rend::States::m_topStack + iVar1 * 4 + 0x80) = 0x44;
            *(int *)(iVar3 + 0x280) = iVar1 + 1;
            *(undefined1 *)(rend::States::m_topStack + 0x44) = 1;
          }
          *(undefined4 *)(rend::States::m_topStack + 0x700) = local_100;
          DAT_009ba9bc = 0;
          DAT_009b19fc = 5;
          DAT_009b1a00 = 2;
          (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x13,5);
          (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x14,2);
          iVar3 = rend::States::m_topStack;
          if (*(char *)(rend::States::m_topStack + 4) == '\0') {
            iVar1 = *(int *)(rend::States::m_topStack + 0x280);
            *(undefined4 *)(rend::States::m_topStack + iVar1 * 4 + 0x80) = 4;
            *(int *)(iVar3 + 0x280) = iVar1 + 1;
            *(undefined1 *)(rend::States::m_topStack + 4) = 1;
          }
          *(undefined4 *)(rend::States::m_topStack + 0x354) = 5;
          *(undefined4 *)(rend::States::m_topStack + 0x358) = 2;
          dVar6 = (double)(*(float *)(*(int *)(this + 8) + 0x44) * 0.3 + -5.0);
          if (0.0 < dVar6) {
            dVar6 = 0.0;
          }
          DAT_009baa26 = 0;
          DAT_009b1e90 = (float)dVar6;
          (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,1,0x13,(float)dVar6);
          iVar3 = rend::States::m_topStack;
          if (*(char *)(rend::States::m_topStack + 0x6e) == '\0') {
            iVar1 = *(int *)(rend::States::m_topStack + 0x280);
            *(undefined4 *)(rend::States::m_topStack + iVar1 * 4 + 0x80) = 0x6e;
            *(int *)(iVar3 + 0x280) = iVar1 + 1;
            *(undefined1 *)(rend::States::m_topStack + 0x6e) = 1;
          }
          *(float *)(rend::States::m_topStack + 0x7e8) = (float)dVar6;
          return;
        }
        if (0 < (int)param_1) {
          return;
        }
        if ((int)param_1 < 0) {
          return;
        }
        DAT_009baa19 = 0;
        rend::States::setTextureAddressModeIM(0,1,1,3);
        rend::States::setDirty(0x61);
        *(undefined4 *)(rend::States::m_topStack + 0x784) = 1;
        *(undefined4 *)(rend::States::m_topStack + 0x788) = 1;
        *(undefined4 *)(rend::States::m_topStack + 0x78c) = 3;
        DAT_009baa1a = 0;
        rend::States::setTextureAddressModeIM(1,1,1,3);
        rend::States::setDirty(0x62);
        *(undefined4 *)(rend::States::m_topStack + 0x790) = 1;
        *(undefined4 *)(rend::States::m_topStack + 0x794) = 1;
        *(undefined4 *)(rend::States::m_topStack + 0x798) = 3;
        DAT_009ba9c4 = 0;
        DAT_009b1a10 = 0;
        (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0xe,0);
        iVar3 = rend::States::m_topStack;
        if (*(char *)(rend::States::m_topStack + 0xc) == '\0') {
          iVar1 = *(int *)(rend::States::m_topStack + 0x280);
          *(undefined4 *)(rend::States::m_topStack + iVar1 * 4 + 0x80) = 0xc;
          *(int *)(iVar3 + 0x280) = iVar1 + 1;
          *(undefined1 *)(rend::States::m_topStack + 0xc) = 1;
        }
        *(undefined1 *)(rend::States::m_topStack + 0x368) = 0;
        DAT_009ba9bc = 0;
        DAT_009b19fc = 5;
        DAT_009b1a00 = 6;
        (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x13,5);
        (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x14,6);
        iVar3 = rend::States::m_topStack;
        if (*(char *)(rend::States::m_topStack + 4) == '\0') {
          iVar1 = *(int *)(rend::States::m_topStack + 0x280);
          *(undefined4 *)(rend::States::m_topStack + iVar1 * 4 + 0x80) = 4;
          *(int *)(iVar3 + 0x280) = iVar1 + 1;
          *(undefined1 *)(rend::States::m_topStack + 4) = 1;
        }
        *(undefined4 *)(rend::States::m_topStack + 0x354) = 5;
        *(undefined4 *)(rend::States::m_topStack + 0x358) = 6;
        DAT_009baa01 = 0;
        rend::States::setColorCombineIM(0,4,2,0);
        rend::States::setDirty(0x49);
        *(undefined4 *)(rend::States::m_topStack + 0x724) = 4;
        *(undefined4 *)(rend::States::m_topStack + 0x734) = 2;
        *(undefined4 *)(rend::States::m_topStack + 0x744) = 0;
        DAT_009baa05 = 0;
        rend::States::setAlphaCombineIM(0,4,2,0);
        rend::States::setDirty(0x4d);
        uVar4 = 4;
        *(undefined4 *)(rend::States::m_topStack + 0x754) = 4;
        *(undefined4 *)(rend::States::m_topStack + 0x764) = 2;
        *(undefined4 *)(rend::States::m_topStack + 0x774) = 0;
        if (*(char *)(*(int *)(this + 8) + 0x4c) != '\0') {
          uVar4 = 7;
        }
        DAT_009baa02 = 0;
        rend::States::setColorCombineIM(1,uVar4,2,1);
        rend::States::setDirty(0x4a);
        *(undefined4 *)(rend::States::m_topStack + 0x728) = uVar4;
        *(undefined4 *)(rend::States::m_topStack + 0x738) = 2;
        *(undefined4 *)(rend::States::m_topStack + 0x748) = 1;
        DAT_009baa06 = 0;
        rend::States::setAlphaCombineIM(1,uVar4,2,1);
        rend::States::setDirty(0x4e);
        *(undefined4 *)(rend::States::m_topStack + 0x758) = uVar4;
        *(undefined4 *)(rend::States::m_topStack + 0x768) = 2;
        *(undefined4 *)(rend::States::m_topStack + 0x778) = 1;
        DAT_009baa03 = 0;
        rend::States::setColorCombineIM(2,1,2,0);
        rend::States::setDirty(0x4b);
        *(undefined4 *)(rend::States::m_topStack + 0x72c) = 1;
        *(undefined4 *)(rend::States::m_topStack + 0x73c) = 2;
        *(undefined4 *)(rend::States::m_topStack + 0x74c) = 0;
        DAT_009baa07 = 0;
        rend::States::setAlphaCombineIM(2,1,2,0);
        rend::States::setDirty(0x4f);
        *(undefined4 *)(rend::States::m_topStack + 0x75c) = 1;
        *(undefined4 *)(rend::States::m_topStack + 0x76c) = 2;
        *(undefined4 *)(rend::States::m_topStack + 0x77c) = 0;
        rend::States::setTexture(0,*(ITexture **)(*(int *)(this + 8) + 0x1d0));
        rend::States::setTexture(1,*(ITexture **)(*(int *)(this + 8) + 0x1d4));
        DAT_009baa15 = 0;
        DAT_009b1e9c = 2;
        (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,0,0x18,2);
        iVar3 = rend::States::m_topStack;
        if (*(char *)(rend::States::m_topStack + 0x5d) == '\0') {
          iVar1 = *(int *)(rend::States::m_topStack + 0x280);
          *(undefined4 *)(rend::States::m_topStack + iVar1 * 4 + 0x80) = 0x5d;
          *(int *)(iVar3 + 0x280) = iVar1 + 1;
          *(undefined1 *)(rend::States::m_topStack + 0x5d) = 1;
        }
        *(undefined4 *)(rend::States::m_topStack + 0x7f4) = 2;
        iVar3 = *(int *)(this + 8);
        DAT_009baa1d = 0;
        (**(code **)(*rend::States::m_device + 0x94))
                  (rend::States::m_device,0x10,(undefined8 *)(iVar3 + 0xa8));
        iVar1 = rend::States::m_topStack;
        if (*(char *)(rend::States::m_topStack + 0x65) == '\0') {
          iVar2 = *(int *)(rend::States::m_topStack + 0x280);
          *(undefined4 *)(rend::States::m_topStack + iVar2 * 4 + 0x80) = 0x65;
          *(int *)(iVar1 + 0x280) = iVar2 + 1;
          *(undefined1 *)(rend::States::m_topStack + 0x65) = 1;
        }
        iVar1 = rend::States::m_topStack;
        uVar5 = *(undefined8 *)(iVar3 + 0xb0);
        *(undefined8 *)(rend::States::m_topStack + 0x814) = *(undefined8 *)(iVar3 + 0xa8);
        *(undefined8 *)(iVar1 + 0x81c) = uVar5;
        uVar5 = *(undefined8 *)(iVar3 + 0xc0);
        *(undefined8 *)(iVar1 + 0x824) = *(undefined8 *)(iVar3 + 0xb8);
        *(undefined8 *)(iVar1 + 0x82c) = uVar5;
        uVar5 = *(undefined8 *)(iVar3 + 0xd0);
        *(undefined8 *)(iVar1 + 0x834) = *(undefined8 *)(iVar3 + 200);
        *(undefined8 *)(iVar1 + 0x83c) = uVar5;
        uVar5 = *(undefined8 *)(iVar3 + 0xe0);
        *(undefined8 *)(iVar1 + 0x844) = *(undefined8 *)(iVar3 + 0xd8);
        *(undefined8 *)(iVar1 + 0x84c) = uVar5;
        iVar3 = getWater();
        if (*(char *)(iVar3 + 0x78) != '\0') {
          return;
        }
        DAT_009baa16 = 0;
        DAT_009b1ea0 = 2;
        (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,1,0x18,2);
        iVar3 = rend::States::m_topStack;
        if (*(char *)(rend::States::m_topStack + 0x5e) == '\0') {
          iVar1 = *(int *)(rend::States::m_topStack + 0x280);
          *(undefined4 *)(rend::States::m_topStack + iVar1 * 4 + 0x80) = 0x5e;
          *(int *)(iVar3 + 0x280) = iVar1 + 1;
          *(undefined1 *)(rend::States::m_topStack + 0x5e) = 1;
        }
        *(undefined4 *)(rend::States::m_topStack + 0x7f8) = 2;
        iVar3 = *(int *)(this + 8);
        DAT_009baa1e = 0;
        (**(code **)(*rend::States::m_device + 0x94))
                  (rend::States::m_device,0x11,(undefined8 *)(iVar3 + 0xe8));
        iVar1 = rend::States::m_topStack;
        if (*(char *)(rend::States::m_topStack + 0x66) == '\0') {
          iVar2 = *(int *)(rend::States::m_topStack + 0x280);
          *(undefined4 *)(rend::States::m_topStack + iVar2 * 4 + 0x80) = 0x66;
          *(int *)(iVar1 + 0x280) = iVar2 + 1;
          *(undefined1 *)(rend::States::m_topStack + 0x66) = 1;
        }
        iVar1 = rend::States::m_topStack;
        uVar5 = *(undefined8 *)(iVar3 + 0xf0);
        *(undefined8 *)(rend::States::m_topStack + 0x854) = *(undefined8 *)(iVar3 + 0xe8);
        *(undefined8 *)(iVar1 + 0x85c) = uVar5;
        uVar5 = *(undefined8 *)(iVar3 + 0x100);
        *(undefined8 *)(iVar1 + 0x864) = *(undefined8 *)(iVar3 + 0xf8);
        *(undefined8 *)(iVar1 + 0x86c) = uVar5;
        uVar5 = *(undefined8 *)(iVar3 + 0x110);
        *(undefined8 *)(iVar1 + 0x874) = *(undefined8 *)(iVar3 + 0x108);
        *(undefined8 *)(iVar1 + 0x87c) = uVar5;
        uVar5 = *(undefined8 *)(iVar3 + 0x120);
        *(undefined8 *)(iVar1 + 0x884) = *(undefined8 *)(iVar3 + 0x118);
        *(undefined8 *)(iVar1 + 0x88c) = uVar5;
        DAT_009baa12 = 0;
        DAT_009b1eb0 = 0;
        (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,1,0xb,0);
        iVar3 = rend::States::m_topStack;
        if (*(char *)(rend::States::m_topStack + 0x5a) == '\0') {
          iVar1 = *(int *)(rend::States::m_topStack + 0x280);
          *(undefined4 *)(rend::States::m_topStack + iVar1 * 4 + 0x80) = 0x5a;
          *(int *)(iVar3 + 0x280) = iVar1 + 1;
          *(undefined1 *)(rend::States::m_topStack + 0x5a) = 1;
        }
        *(undefined4 *)(rend::States::m_topStack + 0x808) = 0;
        return;
      }
    }
    else if (iVar3 < 3) {
      DAT_009baa19 = 0;
      rend::States::setTextureAddressModeIM(0,1,1,3);
      rend::States::setDirty(0x61);
      *(undefined4 *)(rend::States::m_topStack + 0x784) = 1;
      *(undefined4 *)(rend::States::m_topStack + 0x788) = 1;
      *(undefined4 *)(rend::States::m_topStack + 0x78c) = 3;
      rend::States::setTexture(0,*(ITexture **)(*(int *)(this + 8) + 0x1d0));
      DAT_009baa01 = 0;
      rend::States::setColorCombineIM(0,4,2,0);
      rend::States::setDirty(0x49);
      *(undefined4 *)(rend::States::m_topStack + 0x724) = 4;
      *(undefined4 *)(rend::States::m_topStack + 0x734) = 2;
      *(undefined4 *)(rend::States::m_topStack + 0x744) = 0;
      DAT_009baa05 = 0;
      rend::States::setAlphaCombineIM(0,4,2,0);
      rend::States::setDirty(0x4d);
      *(undefined4 *)(rend::States::m_topStack + 0x754) = 4;
      *(undefined4 *)(rend::States::m_topStack + 0x764) = 2;
      *(undefined4 *)(rend::States::m_topStack + 0x774) = 0;
      DAT_009baa02 = 0;
      rend::States::setColorCombineIM(1,1,2,0);
      rend::States::setDirty(0x4a);
      *(undefined4 *)(rend::States::m_topStack + 0x728) = 1;
      *(undefined4 *)(rend::States::m_topStack + 0x738) = 2;
      *(undefined4 *)(rend::States::m_topStack + 0x748) = 0;
      DAT_009baa06 = 0;
      rend::States::setAlphaCombineIM(1,1,2,0);
      rend::States::setDirty(0x4e);
      *(undefined4 *)(rend::States::m_topStack + 0x758) = 1;
      *(undefined4 *)(rend::States::m_topStack + 0x768) = 2;
      *(undefined4 *)(rend::States::m_topStack + 0x778) = 0;
      return;
    }
    std::string::string(asStack_f8,"");
    std::string::string(asStack_ec,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_e0,4,asStack_f8,0,asStack_ec);
    std::operator<<(aoStack_c0,"Illegal render method!");
    Debug::~Debug(aDStack_e0);
    std::string::~string(asStack_ec);
    std::string::~string(asStack_f8);
  }
  return;
}


