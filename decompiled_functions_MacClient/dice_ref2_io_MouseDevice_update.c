/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::MouseDevice::update
 * Entry: 00284328
 * Naming: semantic
 */


/* dice::ref2::io::MouseDevice::update(float) */

void __thiscall dice::ref2::io::MouseDevice::update(MouseDevice *this,float param_1)

{
  byte *pbVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  double dVar5;
  uint local_50;
  undefined4 local_4c;
  uint local_48;
  uint local_44;
  undefined4 local_38;
  uint uStack_34;
  undefined4 local_30;
  uint uStack_2c;
  
  dVar5 = (double)param_1;
  local_38 = 0x43300000;
  local_30 = 0x43300000;
  if (*(int *)(this + 0x54) != 0) {
    iVar2 = -0x7ff8ffe2;
    do {
      if (iVar2 != -0x7ff8ffe2) {
        if (iVar2 < 0) {
          return;
        }
        if (dVar5 <= 0.0) {
          *(float *)(this + 0x30) = 0.0;
          *(float *)(this + 0x20) = 0.0;
        }
        else {
          *(float *)(this + 0x18) =
               (float)((double)((float)((double)(CONCAT44(local_38,local_4c) ^ 0x80000000) -
                                       4503601774854144.0) * 0.001 * *(float *)(this + 0x40)) /
                      dVar5);
          *(float *)(this + 0x1c) =
               (float)((double)((float)((double)(CONCAT44(local_30,local_48) ^ 0x80000000) -
                                       4503601774854144.0) * 0.001 * *(float *)(this + 0x44)) /
                      dVar5);
          *(float *)(this + 0x20) =
               (float)((double)((float)((double)(CONCAT44(local_38,local_44) ^ 0x80000000) -
                                       4503601774854144.0) * 0.001 * *(float *)(this + 0x48)) /
                      dVar5);
          *(float *)(this + 0x28) =
               (float)((double)(CONCAT44(local_30,local_4c) ^ 0x80000000) - 4503601774854144.0) *
               *(float *)(this + 0x40);
          uStack_34 = local_48 ^ 0x80000000;
          *(float *)(this + 0x2c) =
               (float)((double)(CONCAT44(local_38,local_48) ^ 0x80000000) - 4503601774854144.0) *
               *(float *)(this + 0x44);
          uStack_2c = local_44 ^ 0x80000000;
          *(float *)(this + 0x30) =
               (float)((double)(CONCAT44(local_30,local_44) ^ 0x80000000) - 4503601774854144.0) *
               *(float *)(this + 0x48);
        }
        puVar3 = &local_4c;
        *(undefined4 *)(this + 0x14) = *(undefined4 *)(this + 0x10);
        *(undefined4 *)(this + 0x10) = 0;
        for (uVar4 = 0; (int)uVar4 < *(int *)(this + 0xc); uVar4 = uVar4 + 1) {
          pbVar1 = (byte *)(puVar3 + 3);
          puVar3 = (undefined4 *)((int)puVar3 + 1);
          *(uint *)(this + 0x10) =
               *(uint *)(this + 0x10) |
               ((-(*pbVar1 & 0x80) & ~(*pbVar1 & 0x80)) >> 0x1f) << (uVar4 & 0x3f);
        }
        local_50 = 100;
        iVar2 = (**(code **)(**(int **)(this + 0x54) + 0x28))
                          (*(int **)(this + 0x54),0x14,&g_rgdod,&local_50,0);
        if (iVar2 < 0) {
          return;
        }
        puVar3 = &g_rgdod;
        for (uVar4 = 0; uVar4 < local_50; uVar4 = uVar4 + 1) {
          switch(*puVar3) {
          case 0xc:
            if ((puVar3[1] & 0x80) != 0) {
              *(uint *)(this + 0x10) = *(uint *)(this + 0x10) | 1;
            }
            break;
          case 0xd:
            if ((puVar3[1] & 0x80) != 0) {
              *(uint *)(this + 0x10) = *(uint *)(this + 0x10) | 2;
            }
            break;
          case 0xe:
            if ((puVar3[1] & 0x80) != 0) {
              *(uint *)(this + 0x10) = *(uint *)(this + 0x10) | 4;
            }
            break;
          case 0xf:
            if ((puVar3[1] & 0x80) != 0) {
              *(uint *)(this + 0x10) = *(uint *)(this + 0x10) | 8;
            }
            break;
          case 0x10:
            if ((puVar3[1] & 0x80) != 0) {
              *(uint *)(this + 0x10) = *(uint *)(this + 0x10) | 0x10;
            }
            break;
          case 0x11:
            if ((puVar3[1] & 0x80) != 0) {
              *(uint *)(this + 0x10) = *(uint *)(this + 0x10) | 0x20;
            }
            break;
          case 0x12:
            if ((puVar3[1] & 0x80) != 0) {
              *(uint *)(this + 0x10) = *(uint *)(this + 0x10) | 0x40;
            }
            break;
          case 0x13:
            if ((puVar3[1] & 0x80) != 0) {
              *(uint *)(this + 0x10) = *(uint *)(this + 0x10) | 0x80;
            }
          }
          puVar3 = puVar3 + 5;
        }
        return;
      }
      iVar2 = (**(code **)(**(int **)(this + 0x54) + 0x24))(*(int **)(this + 0x54),0x14,&local_4c);
    } while ((iVar2 != -0x7ff8ffe2) ||
            (iVar2 = (**(code **)(**(int **)(this + 0x54) + 0x1c))(), -1 < iVar2));
  }
  return;
}


