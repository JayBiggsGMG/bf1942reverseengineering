/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8Texture3D::endSave
 * Entry: 0023ca44
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8Texture3D::endSave(dice::ref2::io::IAsyncResult*) */

undefined8 __thiscall
dice::ref2::rend::PCDX8Texture3D::endSave(PCDX8Texture3D *this,IAsyncResult *param_1)

{
  char cVar2;
  undefined8 uVar1;
  ulonglong uVar3;
  
  cVar2 = (**(code **)(*(int *)param_1 + 0xc))(param_1);
  if (cVar2 == '\0') {
    uVar1 = 0;
  }
  else {
    for (uVar3 = 0; (uVar3 & 0xffffffff) < (ulonglong)*(uint *)(this + 0x38); uVar3 = uVar3 + 1) {
      (**(code **)(*(int *)this + 0x5c))(this,uVar3);
    }
    uVar1 = 1;
  }
  return uVar1;
}


