/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::StandardMeshRenderer::loadLightmaps
 * Entry: 00327a04
 * Naming: semantic
 */


/* dice::ref2::geom::StandardMeshRenderer::loadLightmaps() */

void __thiscall dice::ref2::geom::StandardMeshRenderer::loadLightmaps(StandardMeshRenderer *this)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  undefined1 uVar7;
  char cVar8;
  int iVar4;
  int *piVar5;
  undefined1 *puVar6;
  undefined4 unaff_r27;
  undefined4 *puVar9;
  longlong lVar10;
  string asStack_730 [16];
  undefined1 local_720 [1024];
  undefined1 local_320 [800];
  
  if ((this[0xa0] == (StandardMeshRenderer)0x0) && (this[0xa1] != (StandardMeshRenderer)0x0)) {
    uVar7 = (**(code **)(*rend::textureManager + 0xa4))(rend::textureManager,0);
    iVar4 = 0;
    cVar8 = (**(code **)(*rend::renderer + 0x144))(rend::renderer,10);
    if (cVar8 == '\0') {
      std::string::string(asStack_730,"TGA");
      iVar4 = (**(code **)(*rend::textureManager + 0x40))(rend::textureManager,asStack_730);
      std::string::~string(asStack_730);
      if (iVar4 != 0) {
        piVar5 = (int *)rend::States::getDevice();
        (**(code **)(*piVar5 + 0x10c))(piVar5,0,local_720);
        lVar10 = 0x20;
        puVar6 = local_720;
        puVar3 = local_320;
        do {
          uVar1 = puVar6[1];
          *puVar3 = puVar6[2];
          uVar2 = *puVar6;
          puVar3[1] = uVar1;
          uVar1 = puVar6[6];
          puVar3[2] = uVar2;
          uVar2 = puVar6[5];
          puVar3[3] = uVar1;
          uVar1 = puVar6[4];
          puVar3[4] = uVar2;
          uVar2 = puVar6[10];
          puVar3[5] = uVar1;
          uVar1 = puVar6[9];
          puVar3[6] = uVar2;
          uVar2 = puVar6[8];
          puVar3[7] = uVar1;
          uVar1 = puVar6[0xe];
          puVar3[8] = uVar2;
          uVar2 = puVar6[0xd];
          puVar3[9] = uVar1;
          uVar1 = puVar6[0xc];
          puVar3[10] = uVar2;
          uVar2 = puVar6[0x12];
          puVar3[0xb] = uVar1;
          uVar1 = puVar6[0x11];
          puVar3[0xc] = uVar2;
          uVar2 = puVar6[0x10];
          puVar3[0xd] = uVar1;
          uVar1 = puVar6[0x16];
          puVar3[0xe] = uVar2;
          uVar2 = puVar6[0x15];
          puVar3[0xf] = uVar1;
          uVar1 = puVar6[0x14];
          puVar3[0x10] = uVar2;
          uVar2 = puVar6[0x1a];
          puVar3[0x11] = uVar1;
          uVar1 = puVar6[0x19];
          puVar3[0x12] = uVar2;
          uVar2 = puVar6[0x18];
          puVar3[0x13] = uVar1;
          uVar1 = puVar6[0x1e];
          puVar3[0x14] = uVar2;
          uVar2 = puVar6[0x1d];
          puVar3[0x15] = uVar1;
          uVar1 = puVar6[0x1c];
          puVar6 = puVar6 + 0x20;
          puVar3[0x16] = uVar2;
          puVar3[0x17] = uVar1;
          puVar3 = puVar3 + 0x18;
          lVar10 = lVar10 + -1;
        } while (lVar10 != 0);
        unaff_r27 = *(undefined4 *)(iVar4 + 8);
        *(undefined1 **)(iVar4 + 8) = local_320;
        (**(code **)(*rend::textureManager + 0x4c))(rend::textureManager,1);
        cVar8 = (**(code **)(*rend::renderer + 0x164))();
        if (cVar8 == '\0') {
          (**(code **)(*rend::textureManager + 0x94))(rend::textureManager,10,1);
        }
        else {
          (**(code **)(*rend::textureManager + 0x94))(rend::textureManager,10,6);
        }
      }
    }
    for (puVar9 = *(undefined4 **)(this + 0x38);
        puVar9 != (undefined4 *)(*(int *)(this + 0x38) + *(int *)(this + 0x3c) * 4);
        puVar9 = puVar9 + 1) {
      (**(code **)(*(int *)*puVar9 + 0x3c))();
    }
    if (iVar4 != 0) {
      *(undefined4 *)(iVar4 + 8) = unaff_r27;
      (**(code **)(*rend::textureManager + 0x4c))(rend::textureManager,0xffffffff);
      (**(code **)(*rend::textureManager + 0x9c))();
    }
    (**(code **)(*rend::textureManager + 0xa4))(rend::textureManager,uVar7);
    this[0xa0] = (StandardMeshRenderer)0x1;
  }
  return;
}


