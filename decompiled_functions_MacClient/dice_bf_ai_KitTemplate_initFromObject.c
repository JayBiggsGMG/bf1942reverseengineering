/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::KitTemplate::initFromObject
 * Entry: 0066be7c
 * Naming: semantic
 */


/* dice::bf::ai::KitTemplate::initFromObject(dice::bf::ai::IAIObject*) */

void __thiscall dice::bf::ai::KitTemplate::initFromObject(KitTemplate *this,IAIObject *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)param_1 + 0x98))(param_1,3);
  **(undefined4 **)(this + 4) = **(undefined4 **)(iVar1 + 0xc);
  *(undefined4 *)(*(int *)(this + 4) + 4) = *(undefined4 *)(*(int *)(iVar1 + 0xc) + 4);
  *(undefined4 *)(*(int *)(this + 4) + 8) = *(undefined4 *)(*(int *)(iVar1 + 0xc) + 8);
  *(undefined4 *)(*(int *)(this + 4) + 0xc) = *(undefined4 *)(*(int *)(iVar1 + 0xc) + 0xc);
  *(undefined4 *)(*(int *)(this + 4) + 0x10) = *(undefined4 *)(*(int *)(iVar1 + 0xc) + 0x10);
  *(undefined4 *)(*(int *)(this + 4) + 0x14) = *(undefined4 *)(*(int *)(iVar1 + 0xc) + 0x14);
  this[0xc] = (KitTemplate)0x1;
  return;
}


