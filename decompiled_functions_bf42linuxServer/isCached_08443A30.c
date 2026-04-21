// Original: isCached
// Cleaned: isCached
// Address: 0x08443A30


/* dice::ref2::io::CacheManager::isCached(std::string const&) */

undefined1 __regparm1 dice::ref2::io::CacheManager::isCached(string *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 uVar4;
  int in_stack_00000004;
  undefined4 in_stack_00000008;
  int local_1c [4];
  
  puVar3 = fileManager;
  if (*(int *)(in_stack_00000004 + 8) == 0) {
    *(undefined4 **)(in_stack_00000004 + 8) = fileManager;
    if (puVar3 != (undefined4 *)0x0) {
      param_1 = (string *)(**(code **)*puVar3)(puVar3);
    }
  }
  getCacheFileName((string *)local_1c);
  uVar4 = (**(code **)(**(int **)(in_stack_00000004 + 8) + 0x10))
                    (*(int **)(in_stack_00000004 + 8),(string *)local_1c,in_stack_00000008,param_1);
  LOCK();
  piVar1 = (int *)(local_1c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_1c[0] + -0xc));
  }
  return uVar4;
}

