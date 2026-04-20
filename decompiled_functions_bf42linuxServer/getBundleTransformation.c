// Original: getBundleTransformation
// Cleaned: getBundleTransformation
// Address: 0x081AE4B0


/* dice::ref2::world::Bundle::getBundleTransformation() const */

undefined4 * __thiscall dice::ref2::world::Bundle::getBundleTransformation(Bundle *this)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar3 = *(int *)(this + 0x50);
  piVar1 = *(int **)(iVar3 + 0x4c);
  if (((iVar3 != 0) && (piVar1 != (int *)0x0)) &&
     (iVar3 = (**(code **)(*piVar1 + 8))(piVar1,IID_IBundleTemplate,iVar3,iVar3), iVar3 != 0)) {
    iVar3 = *piVar1;
    cVar2 = (**(code **)(*(int *)this + 0xa8))(this);
    puVar4 = (undefined4 *)(**(code **)(iVar3 + 0x98))(piVar1,(int)cVar2);
    return puVar4;
  }
  return &world::idMat;
}

