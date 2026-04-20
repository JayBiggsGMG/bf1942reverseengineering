/*
 * Program: Battlefield 1942
 * Function: dice::ref2::ConsoleObjects::registerConsoleObjects
 * Entry: 003914d8
 * Naming: semantic
 */


/* dice::ref2::ConsoleObjects::registerConsoleObjects(std::list<dice::ref2::ConsoleObject*,
   std::allocator<dice::ref2::ConsoleObject*> >&) */

undefined8 __thiscall
dice::ref2::ConsoleObjects::registerConsoleObjects(ConsoleObjects *this,list *param_1)

{
  list *plVar1;
  char *pcVar2;
  int *local_60;
  __multimap_do_transform a_Stack_5c [4];
  undefined1 auStack_58 [4];
  ConsoleObjects *local_54;
  string asStack_50 [12];
  string asStack_44 [12];
  string asStack_38 [16];
  string asStack_28 [12];
  int *local_1c;
  
  for (plVar1 = *(list **)(param_1 + 8); plVar1 != param_1 + 4; plVar1 = *(list **)(plVar1 + 4)) {
    local_60 = *(int **)(plVar1 + 8);
    pcVar2 = (char *)(**(code **)(*local_60 + 0xc))();
    std::string::string(asStack_50,pcVar2);
    pcVar2 = (char *)(**(code **)(*local_60 + 0x10))();
    std::string::string(asStack_44,pcVar2);
    __ZN4dice4ref216createHashStringERKSsS3_(asStack_38,asStack_50,asStack_44);
    std::string::string(asStack_28,asStack_38);
    local_1c = local_60;
    std::
    __tree_deleter<std::pair<std::string_const,dice::ref2::ConsoleObject*>,std::__multimap_do_transform<std::string,std::pair<std::string_const,dice::ref2::ConsoleObject*>,dice::ref2::ConsoleObject::NoCaseStringCompare,std::allocator<std::__multimap_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__multimap_do_transform>>
    ::insert_multi(a_Stack_5c);
    std::string::~string(asStack_28);
    std::string::~string(asStack_38);
    std::string::~string(asStack_44);
    std::string::~string(asStack_50);
    local_54 = this + 0x1c;
    std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
              (auStack_58,(longlong)(int)this + 0x18,&local_54,&local_60);
  }
  return 1;
}


