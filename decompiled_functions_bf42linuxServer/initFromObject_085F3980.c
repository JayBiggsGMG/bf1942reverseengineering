// Original: initFromObject
// Cleaned: initFromObject
// Address: 0x085F3980


/* dice::bf::ai::KitTemplate::initFromObject(dice::bf::ai::IAIObject*) */

void __thiscall dice::bf::ai::KitTemplate::initFromObject(KitTemplate *this,IAIObject *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(*(int *)param_1 + 0x98))(param_1,3);
  iVar2 = 0;
  do {
    *(undefined4 *)(*(int *)(this + 4) + iVar2 * 4) =
         *(undefined4 *)(*(int *)(iVar1 + 0xc) + iVar2 * 4);
    iVar2 = iVar2 + 1;
  } while (iVar2 < 6);
  this[0xc] = (KitTemplate)0x1;
  return;
}

