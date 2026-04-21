/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Texture2D::getDistanceLod
 * Entry: 00239c78
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Texture2D::getDistanceLod() */

longlong __thiscall dice::ref2::rend::PCDX8Texture2D::getDistanceLod(PCDX8Texture2D *this)

{
  short sVar1;
  int iVar2;
  longlong lVar3;
  uint uVar4;
  double dVar5;
  
  dVar5 = (double)(**(code **)(*renderer + 0x194))();
  if (0.0 <= dVar5) {
    if (dVar5 <= 1.0) {
      iVar2 = (int)(dVar5 * (double)(float)((double)CONCAT44(0x43300000,*(int *)(this + 0x48) + -1)
                                           - 4503599627370496.0));
    }
    else {
      iVar2 = *(int *)(this + 0x48) + -1;
    }
    if (iVar2 < *(short *)(this + 0x66)) {
      *(short *)(this + 0x66) = (short)iVar2;
    }
    uVar4 = (**(code **)(*renderer + 0x150))();
    if (uVar4 < *(uint *)(this + 0x68)) {
      lVar3 = -1;
    }
    else {
      *(uint *)(this + 0x68) = uVar4 + 0x1e;
      sVar1 = *(short *)(this + 0x66);
      lVar3 = (longlong)sVar1;
      if (*(short *)(this + 100) == sVar1) {
        *(undefined2 *)(this + 0x66) = 100;
        lVar3 = -1;
      }
      else if (((ulonglong)*(uint *)(this + 0x48) - lVar3 & 0xffffffff) < 5) {
        lVar3 = -1;
      }
      else {
        *(short *)(this + 100) = sVar1;
        *(undefined2 *)(this + 0x66) = 100;
      }
    }
  }
  else if (*(short *)(this + 100) < 1) {
    lVar3 = -1;
  }
  else {
    *(undefined2 *)(this + 100) = 0;
    lVar3 = 0;
  }
  return lVar3;
}


