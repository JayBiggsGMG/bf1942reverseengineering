// Original: KitTemplate
// Cleaned: KitTemplate
// Address: 0x085F3890


/* dice::bf::ai::KitTemplate::KitTemplate(dice::bf::KitType) */

void __thiscall dice::bf::ai::KitTemplate::KitTemplate(KitTemplate *this,undefined4 param_2)

{
  void *pvVar1;
  int iVar2;
  
  *(undefined4 *)(this + 8) = param_2;
  this[0xc] = (KitTemplate)0x0;
  this[0xd] = (KitTemplate)0x1;
  this[0xe] = (KitTemplate)0x1;
  pvVar1 = operator_new__(8);
  *(void **)this = pvVar1;
  pvVar1 = operator_new__(0x18);
  iVar2 = 0;
  *(void **)(this + 4) = pvVar1;
  do {
    *(undefined4 *)(*(int *)(this + 4) + iVar2 * 4) = 0;
    iVar2 = iVar2 + 1;
  } while (iVar2 < 6);
  **(undefined4 **)this = 0;
  *(undefined4 *)(*(int *)this + 4) = 0;
  return;
}

