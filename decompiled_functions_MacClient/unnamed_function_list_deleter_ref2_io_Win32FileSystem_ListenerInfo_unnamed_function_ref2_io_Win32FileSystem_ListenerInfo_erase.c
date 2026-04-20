/*
 * Program: Battlefield 1942
 * Function: std::__list_deleter<dice::ref2::io::Win32FileSystem::ListenerInfo,std::allocator<dice::ref2::io::Win32FileSystem::ListenerInfo>>::erase
 * Entry: 008517a8
 * Naming: semantic
 */


/* std::__list_deleter<dice::ref2::io::Win32FileSystem::ListenerInfo,
   std::allocator<dice::ref2::io::Win32FileSystem::ListenerInfo>
   >::erase(std::__list_deleter<dice::ref2::io::Win32FileSystem::ListenerInfo,
   std::allocator<dice::ref2::io::Win32FileSystem::ListenerInfo> >::generic_iterator<(__bool8)0>,
   __bool8) */

void std::
     __list_deleter<dice::ref2::io::Win32FileSystem::ListenerInfo,std::allocator<dice::ref2::io::Win32FileSystem::ListenerInfo>>
     ::erase(int *param_1,int *param_2,int *param_3,int *param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  void *pvVar4;
  
  piVar1 = (int *)*param_3;
  piVar2 = (int *)*param_4;
  if (piVar1 == piVar2) {
    *param_1 = (int)piVar2;
  }
  else {
    iVar3 = *piVar2;
    *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(iVar3 + 4);
    **(int **)(iVar3 + 4) = *piVar1;
    while( true ) {
      iVar3 = *param_3;
      if (iVar3 == *param_4) break;
      string::~string((string *)(iVar3 + 0xc));
      if (*(int **)(iVar3 + 8) != (int *)0x0) {
        (**(code **)(**(int **)(iVar3 + 8) + 4))();
      }
      pvVar4 = (void *)*param_3;
      *param_3 = *(int *)((int)pvVar4 + 4);
      operator_delete(pvVar4);
      *param_2 = *param_2 + -1;
    }
    *param_1 = *param_4;
  }
  return;
}


