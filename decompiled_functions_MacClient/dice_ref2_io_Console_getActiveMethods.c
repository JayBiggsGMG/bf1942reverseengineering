/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::Console_getActiveMethods
 * Entry: 002a43e8
 * Naming: semantic
 */


/* dice::ref2::io::Console_getActiveMethods(std::string const&) */

void __thiscall dice::ref2::io::Console_getActiveMethods(io *this,string *param_1)

{
  int *piVar1;
  undefined1 *puVar3;
  char cVar6;
  undefined8 uVar2;
  int iVar4;
  char *pcVar5;
  ulonglong uVar7;
  undefined4 local_48;
  undefined1 auStack_44 [4];
  undefined1 *local_40;
  undefined1 *local_3c;
  __list_deleter<void_const*,std::allocator<void_const*>> local_38 [4];
  undefined1 auStack_34 [4];
  undefined1 *local_30;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter(local_38);
  puVar3 = (undefined1 *)ConsoleObjects::getConsoleObjects((ConsoleObjects *)&mainConsoleObjects);
  if (&stack0x00000000 + -0x38 != puVar3) {
    std::__list_imp<void_const*,std::allocator<void_const*>>::advance_to((ulong)&local_48);
    std::__list_imp<void_const*,std::allocator<void_const*>>::
    do_assign<std::__list_deleter<void_const*,std::allocator<void_const*>>::generic_iterator<(__bool8)1>>
              ((__list_imp<void_const*,std::allocator<void_const*>> *)(&stack0x00000000 + -0x38),
               *(undefined4 *)(puVar3 + 8),local_48,puVar3 + 4);
  }
  for (puVar3 = local_30; puVar3 != &stack0x00000000 + -0x34; puVar3 = *(undefined1 **)(puVar3 + 4))
  {
    piVar1 = *(int **)(puVar3 + 8);
    cVar6 = (**(code **)(*piVar1 + 0x2c))(piVar1);
    if (cVar6 != '\0') {
      if (((ulonglong)(byte)*param_1 << 0x20) >> 0x27 == 0) {
        uVar7 = (longlong)(int)param_1 + 1;
      }
      else {
        uVar7 = (ulonglong)*(uint *)(param_1 + 8);
      }
      uVar2 = (**(code **)(*piVar1 + 0xc))(piVar1);
      iVar4 = _stricmp(uVar2,uVar7);
      if (iVar4 == 0) {
        pcVar5 = (char *)(**(code **)(*piVar1 + 0x10))(piVar1);
        std::string::append((string *)this,pcVar5);
        std::string::append((string *)this,"\n");
      }
    }
  }
  local_40 = local_30;
  local_3c = &stack0x00000000 + -0x34;
  std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
            (&stack0x00000000 + -0x44,&stack0x00000000 + -0x38,&stack0x00000000 + -0x40,
             &stack0x00000000 + -0x3c);
  return;
}


