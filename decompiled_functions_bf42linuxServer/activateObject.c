// Original: activateObject
// Cleaned: activateObject
// Address: 0x0845A250


/* dice::ref2::tool::ObjectTemplateAdm::activateObject(dice::ref2::world::IObject*, bool) */

undefined4 __regparm3
dice::ref2::tool::ObjectTemplateAdm::activateObject(IObject *param_1,bool param_2)

{
  int iVar1;
  undefined4 uVar2;
  int in_stack_00000008;
  char in_stack_0000000c;
  
  if ((in_stack_00000008 != 0) && (*(int *)(in_stack_00000008 + 0x4c) == 0)) {
    return 0;
  }
  if (((in_stack_0000000c == '\0') ||
      (iVar1 = (**(code **)(*world::objectManager + 0x58))(world::objectManager), iVar1 == 0)) ||
     (iVar1 = (**(code **)(*world::objectManager + 0x58))(world::objectManager),
     iVar1 != in_stack_00000008)) {
    uVar2 = (**(code **)(*world::objectManager + 0x5c))(world::objectManager);
    if (in_stack_00000008 != 0) {
      (**(code **)(*world::objectTemplateManager + 0x44))
                (world::objectTemplateManager,*(undefined4 *)(in_stack_00000008 + 0x4c),uVar2,uVar2)
      ;
    }
  }
  else {
    (**(code **)(*world::objectManager + 0x5c))(world::objectManager,0,iVar1,iVar1);
  }
  return 1;
}

