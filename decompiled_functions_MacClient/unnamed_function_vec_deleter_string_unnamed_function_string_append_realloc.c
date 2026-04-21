/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<std::string,std::allocator<std::string>>::append_realloc
 * Entry: 0080fe7c
 * Naming: semantic
 */


/* std::__vec_deleter<std::string, std::allocator<std::string > >::append_realloc(unsigned long,
   std::string const&, Metrowerks::int2type<2>) */

void std::__vec_deleter<std::string,std::allocator<std::string>>::append_realloc
               (__vec_deleter<std::string,std::allocator<std::string>> *param_1,ulong param_2,
               string *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  void *pvVar4;
  ulonglong uVar5;
  void *local_30;
  int local_2c;
  int local_28;
  uint local_24;
  
  iVar3 = grow_by(param_1,param_2);
  local_30 = (void *)0x0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  pvVar4 = operator_new(iVar3 * 0xc);
  if ((longlong)(int)pvVar4 == 0) {
    _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  local_24 = *(uint *)(param_1 + 4);
  uVar5 = (longlong)(int)pvVar4 + (ulonglong)local_24 * 0xc;
  local_30 = pvVar4;
  local_28 = iVar3;
  for (; param_2 != 0; param_2 = param_2 - 1) {
    if ((uVar5 & 0xffffffff) != 0) {
      string::string((string *)uVar5,param_3);
    }
    uVar5 = uVar5 + 0xc;
    local_2c = local_2c + 1;
  }
  _memcpy(local_30,*(void **)param_1,*(int *)(param_1 + 4) * 0xc);
  iVar3 = local_2c + *(int *)(param_1 + 4);
  local_24 = local_24 - *(int *)(param_1 + 4);
  *(undefined4 *)(param_1 + 4) = 0;
  uVar1 = *(undefined4 *)(param_1 + 8);
  *(int *)(param_1 + 8) = local_28;
  uVar2 = *(undefined4 *)param_1;
  *(void **)param_1 = local_30;
  local_2c = *(int *)(param_1 + 4);
  *(int *)(param_1 + 4) = iVar3;
  local_30 = (void *)uVar2;
  local_28 = uVar1;
  __vec_deleter_helper<std::string,std::allocator<std::string>>::~__vec_deleter_helper
            ((__vec_deleter_helper<std::string,std::allocator<std::string>> *)&local_30);
  return;
}


