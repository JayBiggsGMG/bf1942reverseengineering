// Original: getNeighbours
// Cleaned: getNeighbours
// Address: 0x0864E0F0


/* dice::bf::ai::AIStrategicObjectManager::getNeighbours() */

string * dice::bf::ai::AIStrategicObjectManager::getNeighbours(void)

{
  int *piVar1;
  AIStrategicObject **ppAVar2;
  int iVar3;
  size_t __n;
  AIStrategicObject **ppAVar4;
  int iVar5;
  string *in_stack_00000004;
  int in_stack_00000008;
  AIStrategicArea *local_5c [4];
  AIStrategicArea *local_4c;
  AIStrategicObject **local_3c;
  AIStrategicObject **local_38;
  AIStrategicObject **local_34;
  undefined1 *local_2c [7];
  
  local_2c[0] = *(undefined1 **)(in_stack_00000008 + 0x20);
  if ((undefined1 *)*(int *)(in_stack_00000008 + 0x38) == local_2c[0]) {
    std::string::string(in_stack_00000004,"",(allocator *)&local_3c);
  }
  else {
    iVar3 = *(int *)(*(int *)(in_stack_00000008 + 0x38) + 0x14);
    ppAVar4 = (AIStrategicObject **)0x0;
    local_34 = (AIStrategicObject **)0x0;
    iVar5 = *(int *)(iVar3 + 0x11c) - *(int *)(iVar3 + 0x118) >> 2;
    local_3c = (AIStrategicObject **)0x0;
    local_38 = (AIStrategicObject **)0x0;
    if (iVar5 != 0) {
      ppAVar4 = (AIStrategicObject **)std::__default_alloc_template<true,0>::allocate(iVar5 * 4);
    }
    local_34 = ppAVar4 + iVar5;
    __n = *(int *)(iVar3 + 0x11c) - (int)*(void **)(iVar3 + 0x118);
    ppAVar2 = (AIStrategicObject **)(__n + (int)ppAVar4);
    local_3c = ppAVar4;
    local_38 = ppAVar4;
    memmove(ppAVar4,*(void **)(iVar3 + 0x118),__n);
    LOCK();
    DAT_08712738 = DAT_08712738 + 1;
    UNLOCK();
    local_2c[0] = &DAT_0871273c;
    local_38 = ppAVar2;
    if (local_3c != ppAVar2) {
      ppAVar4 = local_3c;
      do {
        std::
        _Rb_tree<dice::bf::ai::AIStrategicArea*,std::pair<dice::bf::ai::AIStrategicArea*const,std::string>,std::_Select1st<std::pair<dice::bf::ai::AIStrategicArea*const,std::string>>,std::less<dice::bf::ai::AIStrategicArea*>,std::allocator<std::pair<dice::bf::ai::AIStrategicArea*const,std::string>>>
        ::find(local_5c);
        local_4c = local_5c[0];
        std::string::append((string *)local_2c);
        strlen("\n");
        std::string::append((char *)local_2c,0x866489b);
        ppAVar4 = ppAVar4 + 1;
      } while (ppAVar4 != local_38);
    }
    std::string::string(in_stack_00000004,(string *)local_2c);
    LOCK();
    piVar1 = (int *)(local_2c[0] + -4);
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
    std::__simple_alloc<dice::bf::ai::AIStrategicObject*,std::__default_alloc_template<true,0>>::
    deallocate(local_3c,(int)local_34 - (int)local_3c >> 2);
  }
  return in_stack_00000004;
}

