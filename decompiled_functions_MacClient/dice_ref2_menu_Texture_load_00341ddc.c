/*
 * Program: Battlefield 1942
 * Function: dice::ref2::menu::Texture::load
 * Entry: 00341ddc
 * Naming: semantic
 */


/* dice::ref2::menu::Texture::load() */

undefined8 __thiscall dice::ref2::menu::Texture::load(Texture *this)

{
  float fVar1;
  float fVar2;
  undefined8 uVar3;
  undefined1 uVar9;
  undefined4 uVar5;
  int *piVar6;
  longlong lVar4;
  int *piVar7;
  uint uVar8;
  double dVar10;
  
  if (DAT_009c7d48 == '\0') {
    this[0x3d] = (Texture)0x0;
    DAT_009c7d48 = 1;
    uVar9 = (**(code **)(*rend::textureManager + 0x58))();
    (**(code **)(*rend::textureManager + 0x54))(rend::textureManager,0);
    uVar3 = (**(code **)(*rend::textureManager + 0x68))();
    (**(code **)(*rend::textureManager + 100))(rend::textureManager,4);
    uVar5 = (**(code **)(*rend::textureManager + 0xc))(rend::textureManager,(longlong)(int)this + 8)
    ;
    if (*(int **)(this + 0x14) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x14) + 4))();
      *(undefined4 *)(this + 0x14) = 0;
    }
    *(undefined4 *)(this + 0x14) = uVar5;
    (**(code **)(*rend::textureManager + 100))(rend::textureManager,uVar3);
    (**(code **)(*rend::textureManager + 0x54))(rend::textureManager,uVar9);
    piVar6 = *(int **)(this + 0x14);
    if (piVar6 == (int *)0x0) {
      DAT_009c7d48 = 0;
      uVar3 = 0;
    }
    else {
      piVar6 = (int *)(**(code **)(*piVar6 + 8))(piVar6,0x7a125);
      if (piVar6 == (int *)0x0) {
        *(undefined4 *)(this + 0x34) = 0;
        *(undefined4 *)(this + 0x38) = 0;
        this[0x3c] = (Texture)0x0;
      }
      else {
        uVar5 = (**(code **)(*piVar6 + 0x30))();
        *(undefined4 *)(this + 0x34) = uVar5;
        uVar5 = (**(code **)(*piVar6 + 0x34))(piVar6);
        *(undefined4 *)(this + 0x38) = uVar5;
        lVar4 = (**(code **)(*piVar6 + 0x14))(piVar6);
        this[0x3c] = (Texture)((byte)((ulonglong)(lVar4 << 0x20) >> 0x25) & 1);
      }
      piVar6 = (int *)(**(code **)(*rend::textureManager + 0x18))
                                (rend::textureManager,(longlong)(int)this + 8);
      if (piVar6 == (int *)0x0) {
        *(undefined4 *)(this + 0x2c) = *(undefined4 *)(this + 0x34);
        *(undefined4 *)(this + 0x30) = *(undefined4 *)(this + 0x38);
      }
      else {
        uVar5 = (**(code **)(*piVar6 + 0x18))();
        *(undefined4 *)(this + 0x2c) = uVar5;
        uVar5 = (**(code **)(*piVar6 + 0x1c))();
        *(undefined4 *)(this + 0x30) = uVar5;
      }
      fVar1 = (float)((double)CONCAT44(0x43300000,*(uint *)(this + 0x2c) ^ 0x80000000) -
                     4503601774854144.0);
      fVar2 = (float)((double)CONCAT44(0x43300000,*(uint *)(this + 0x30) ^ 0x80000000) -
                     4503601774854144.0);
      if (this[0x3c] == (Texture)0x0) {
        *(float *)(this + 0x24) =
             fVar1 / (float)((double)CONCAT44(0x43300000,*(uint *)(this + 0x34) ^ 0x80000000) -
                            4503601774854144.0);
        *(float *)(this + 0x28) =
             fVar2 / (float)((double)CONCAT44(0x43300000,*(uint *)(this + 0x38) ^ 0x80000000) -
                            4503601774854144.0);
      }
      else {
        *(float *)(this + 0x24) = fVar1;
        *(float *)(this + 0x28) = fVar2;
      }
      piVar7 = (int *)(**(code **)(**(int **)(this + 0x14) + 8))(*(int **)(this + 0x14),0x7a137);
      if (piVar7 == (int *)0x0) {
        *this = (Texture)0x0;
      }
      else {
        uVar5 = (**(code **)(*piVar7 + 0x30))();
        dVar10 = (double)(float)((double)CONCAT44(0x43300000,uVar5) - 4503599627370496.0);
        uVar8 = (**(code **)(*piVar7 + 0x40))(piVar7);
        *(float *)(this + 0x24) =
             (float)((double)(float)((double)CONCAT44(0x43300000,uVar8 ^ 0x80000000) -
                                    4503601774854144.0) / dVar10);
        uVar5 = (**(code **)(*piVar7 + 0x34))(piVar7);
        dVar10 = (double)(float)((double)CONCAT44(0x43300000,uVar5) - 4503599627370496.0);
        uVar8 = (**(code **)(*piVar7 + 0x44))(piVar7);
        *(float *)(this + 0x28) =
             (float)((double)(float)((double)CONCAT44(0x43300000,uVar8 ^ 0x80000000) -
                                    4503601774854144.0) / dVar10);
        *this = (Texture)0x1;
      }
      DAT_009c7d48 = 0;
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 4))();
      }
      uVar3 = 1;
    }
  }
  else {
    DAT_009c7d48 = 0;
    uVar3 = 0;
  }
  return uVar3;
}


