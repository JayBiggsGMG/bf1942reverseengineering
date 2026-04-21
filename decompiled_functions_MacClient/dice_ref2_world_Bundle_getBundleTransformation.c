/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Bundle::getBundleTransformation
 * Entry: 00162748
 * Naming: semantic
 */


/* dice::ref2::world::Bundle::getBundleTransformation() const */

undefined8 * __thiscall dice::ref2::world::Bundle::getBundleTransformation(Bundle *this)

{
  int *piVar1;
  int iVar2;
  undefined1 uVar4;
  undefined8 *puVar3;
  
  piVar1 = *(int **)(*(int *)(this + 0x50) + 0x4c);
  if (((*(int *)(this + 0x50) == 0) || (piVar1 == (int *)0x0)) ||
     (iVar2 = (**(code **)(*piVar1 + 8))(piVar1,&DAT_0000c365), iVar2 == 0)) {
    puVar3 = &DAT_0099da38;
  }
  else {
    uVar4 = (**(code **)(*(int *)this + 0xa0))(this);
    puVar3 = (undefined8 *)(**(code **)(*piVar1 + 0xb0))(piVar1,uVar4);
  }
  return puVar3;
}


