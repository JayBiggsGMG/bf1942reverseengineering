// Original: getObjectOfId
// Cleaned: getObjectOfId
// Address: 0x08352790


/* dice::ref2::console::Manager::getObjectOfId(unsigned int) const */

undefined4 __thiscall dice::ref2::console::Manager::getObjectOfId(Manager *this,uint param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  if ((param_1 << 0x10 < (uint)(*(int *)(this + 4) - *(int *)this >> 2)) &&
     (piVar1 = *(int **)(*(int *)(param_1 * 0x40000 + *(int *)this) + 8), iVar2 = *piVar1,
     (param_1 & 0xffff) < (uint)(piVar1[1] - iVar2 >> 2))) {
    uVar3 = *(undefined4 *)(iVar2 + (param_1 & 0xffff) * 4);
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}

