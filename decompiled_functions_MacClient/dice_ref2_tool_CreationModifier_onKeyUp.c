/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::CreationModifier::onKeyUp
 * Entry: 001d10d4
 * Naming: semantic
 */


/* dice::ref2::tool::CreationModifier::onKeyUp(unsigned int, std::list<dice::ref2::world::IObject*,
   std::allocator<dice::ref2::world::IObject*> >&, dice::ref2::rend::IRenderView*) */

void dice::ref2::tool::CreationModifier::onKeyUp(uint param_1,list *param_2,IRenderView *param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  for (iVar1 = *(int *)(param_1 + 0x14);
      (iVar2 < *(int *)(param_1 + 0x18) && (iVar1 != param_1 + 0x10)); iVar1 = *(int *)(iVar1 + 4))
  {
    if (param_2 == (list *)(iVar2 + 0x3e9)) {
      (**(code **)(*world::objectTemplateManager + 0x44))
                (world::objectTemplateManager,*(undefined4 *)(iVar1 + 8));
    }
    iVar2 = iVar2 + 1;
  }
  return;
}


