/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::KitTemplate::KitTemplate
 * Entry: 0066bdac
 * Naming: semantic
 */


/* dice::bf::ai::KitTemplate::KitTemplate(dice::bf::KitType) */

void __thiscall dice::bf::ai::KitTemplate::KitTemplate(KitTemplate *this,undefined4 param_2)

{
  void *pvVar1;
  undefined4 *puVar2;
  
  *(undefined4 *)(this + 8) = param_2;
  this[0xc] = (KitTemplate)0x0;
  this[0xd] = (KitTemplate)0x1;
  this[0xe] = (KitTemplate)0x1;
  pvVar1 = operator_new__(8);
  *(void **)this = pvVar1;
  puVar2 = operator_new__(0x18);
  *(undefined4 **)(this + 4) = puVar2;
  *puVar2 = 0;
  *(undefined4 *)(*(int *)(this + 4) + 4) = 0;
  *(undefined4 *)(*(int *)(this + 4) + 8) = 0;
  *(undefined4 *)(*(int *)(this + 4) + 0xc) = 0;
  *(undefined4 *)(*(int *)(this + 4) + 0x10) = 0;
  *(undefined4 *)(*(int *)(this + 4) + 0x14) = 0;
  **(undefined4 **)this = 0;
  *(undefined4 *)(*(int *)this + 4) = 0;
  return;
}


