/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::StandardMeshShader::beginPass
 * Entry: 00328584
 * Naming: semantic
 */


/* dice::ref2::geom::StandardMeshShader::beginPass(unsigned int) */

void dice::ref2::geom::StandardMeshShader::beginPass(uint param_1)

{
  undefined4 uVar1;
  uint uVar2;
  ITexture *pIVar3;
  bool bVar4;
  
  rend::States::setTextureIM(0,*(ITexture **)(param_1 + 8));
  if (*(char *)(*(int *)(param_1 + 0xc) + 0x40) == '\0') {
    if (*(char *)(param_1 + 0x21) == '\0') {
      if ((*(char *)(param_1 + 0x1c) == '\0') || (*(char *)(*(int *)(param_1 + 0xc) + 0x84) == '\0')
         ) {
        DAT_009b19f8 = g_standardMeshBlend;
        (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x1b);
        DAT_009b19fc = 5;
        DAT_009b1a00 = 6;
        (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x13,5);
        (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x14,6);
        DAT_009b1a10 = (byte)(-(ulonglong)(*(byte *)(param_1 + 0x22) & g_depthWriteEnable) >> 0x18)
                       >> 7;
        (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0xe);
        DAT_009b19f4 = *(undefined4 *)(param_1 + 0x2c);
        (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x18);
      }
      else {
        DAT_009b19f8 = 1;
        (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x1b,1);
        DAT_009b1a10 = (byte)(-(ulonglong)(*(byte *)(param_1 + 0x22) & g_depthWriteEnable) >> 0x18)
                       >> 7;
        (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0xe);
        DAT_009b19fc = *(undefined4 *)(param_1 + 0x24);
        uVar1 = *(undefined4 *)(param_1 + 0x28);
        DAT_009b1a00 = uVar1;
        (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x13);
        (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x14,uVar1);
        DAT_009b19f4 = 0;
        (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x18,0);
      }
    }
    else {
      DAT_009b19f8 = 1;
      (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x1b,1);
      DAT_009b1a10 = 0;
      (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0xe,0);
      DAT_009b19fc = 5;
      DAT_009b1a00 = 6;
      (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x13,5);
      (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x14,6);
      DAT_009b19f4 = 0;
      (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x18,0);
    }
    if (*(char *)(param_1 + 0x1f) == '\0') {
      DAT_009b1fc8 = 3;
      (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x16,3);
    }
    else {
      DAT_009b1fc8 = 1;
      (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x16,1);
    }
    bVar4 = false;
    if ((*(int *)(*(int *)(param_1 + 0xc) + 0x88) != 0) &&
       (((ulonglong)*(byte *)(*(int *)(param_1 + 0xc) + 0x8c) &
        (ulonglong)(LZCOUNT((uint)*(byte *)(param_1 + 0x1c)) << 0x20) >> 0x25) != 0)) {
      bVar4 = true;
    }
    if ((*(char *)(param_1 + 0x1d) == '\0') || (bVar4)) {
      DAT_009b1a2c = 0;
      (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x89,0);
      DAT_009b1dcc = 2;
      DAT_009b1ddc = 2;
      DAT_009b1dec = 0;
      (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,0,1,2);
      (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,0,2,2);
      (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,0,3,0);
    }
    else {
      DAT_009b1a2c = 1;
      (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x89,1);
      DAT_009b1a2d = *(undefined1 *)(param_1 + 0x1e);
      (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x1d);
      uVar2 = *(uint *)(param_1 + 0x34);
      if (uVar2 != 0xffffffff) {
        if (*(uint *)(*(int *)(param_1 + 0xc) + 0x9c) != uVar2) {
          (**(code **)(*rend::States::m_device + 0xa8))
                    (rend::States::m_device,
                     (ulonglong)*(uint *)(*(int *)(param_1 + 0xc) + 0x90) + (ulonglong)uVar2 * 0x44)
          ;
          *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x9c) = *(undefined4 *)(param_1 + 0x34);
        }
      }
      DAT_009b1dcc = 5;
      DAT_009b1ddc = 2;
      DAT_009b1dec = 0;
      (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,0,1,5);
      (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,0,2,2);
      (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,0,3,0);
    }
    if ((bVar4) && (*(char *)(param_1 + 0x21) == '\0')) {
      rend::States::setTextureIM(1,*(ITexture **)(*(int *)(param_1 + 0xc) + 0x88));
      DAT_009b1dd0 = 5;
      DAT_009b1de0 = 1;
      DAT_009b1df0 = 2;
      (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,1,1,5);
      (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,1,2,1);
      (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,1,3,2);
    }
    else if ((*(char *)(param_1 + 0x20) == '\0') ||
            (((pIVar3 = *(ITexture **)(*(int *)(param_1 + 0xc) + 0x18), pIVar3 == (ITexture *)0x0 ||
              (g_disableEnvMap != '\0')) || (g_disableEnvMapByMenu != '\0')))) {
      DAT_009b1dd0 = 4;
      DAT_009b1de0 = 1;
      DAT_009b1df0 = 3;
      (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,1,1,4);
      (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,1,2,1);
      (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,1,3,3);
      if (*(char *)(param_1 + 0x21) == '\0') {
        DAT_009b1e00 = 4;
        DAT_009b1e10 = 1;
        DAT_009b1e20 = 3;
        (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,1,4,4);
        (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,1,5,1);
        (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,1,6,3);
      }
      else {
        DAT_009b1e00 = 2;
        DAT_009b1e10 = 3;
        DAT_009b1e20 = 0;
        (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,1,4,2);
        (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,1,5,3);
        (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,1,6,0);
      }
      DAT_009b1dd4 = 1;
      DAT_009b1de4 = 2;
      DAT_009b1df4 = 0;
      (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,2,1,1);
      (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,2,2,2);
      (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,2,3,0);
      DAT_009b1e04 = 1;
      DAT_009b1e14 = 2;
      DAT_009b1e24 = 0;
      (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,2,4,1);
      (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,2,5,2);
      (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,2,6,0);
    }
    else {
      rend::States::setTextureIM(1,pIVar3);
      DAT_009b1ea0 = 3;
      (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,1,0x18,3);
      DAT_009b1eb0 = 0x30000;
      (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,1,0xb,0x30000);
      DAT_009b1e00 = 2;
      DAT_009b1e10 = 1;
      DAT_009b1e20 = 0;
      (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,1,4,2);
      (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,1,5,1);
      (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,1,6,0);
      DAT_009b1dd0 = 0x10;
      DAT_009b1de0 = 1;
      DAT_009b1df0 = 2;
      (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,1,1,0x10);
      (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,1,2,1);
      (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,1,3,2);
      DAT_009b1dd4 = 1;
      DAT_009b1de4 = 2;
      DAT_009b1df4 = 0;
      (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,2,1,1);
      (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,2,2,2);
      (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,2,3,0);
      DAT_009b1e04 = 1;
      DAT_009b1e14 = 2;
      DAT_009b1e24 = 0;
      (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,2,4,1);
      (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,2,5,2);
      (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,2,6,0);
    }
  }
  return;
}


