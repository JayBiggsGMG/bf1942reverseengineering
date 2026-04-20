// Original: listObjectsOfTemplate
// Cleaned: listObjectsOfTemplate
// Address: 0x08459BF0


/* dice::ref2::tool::ObjectTemplateAdm::listObjectsOfTemplate(dice::ref2::world::IObjectTemplate
   const*) */

IObjectTemplate *
dice::ref2::tool::ObjectTemplateAdm::listObjectsOfTemplate(IObjectTemplate *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int in_stack_0000000c;
  int local_50 [5];
  int local_3c [4];
  int local_2c [7];
  
  piVar3 = world::objectManager;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)param_1 = &DAT_0871273c;
  piVar3 = (int *)(**(code **)(*piVar3 + 0x28))(piVar3);
  local_50[0] = *(int *)(*piVar3 + 8);
  if (local_50[0] != *piVar3) {
    do {
      if (*(int *)(*(int *)(local_50[0] + 0x14) + 0x4c) == in_stack_0000000c) {
        getObjectInfo((IObject *)local_3c);
        std::string::string((string *)local_2c,(string *)local_3c);
        strlen("\n");
        std::string::append((char *)local_2c,0x866489b);
        std::string::append((string *)param_1);
        LOCK();
        piVar1 = (int *)(local_2c[0] + -4);
        iVar2 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar2 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
        }
        LOCK();
        piVar1 = (int *)(local_3c[0] + -4);
        iVar2 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar2 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
        }
      }
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_50);
    } while (local_50[0] != *piVar3);
  }
  return param_1;
}

