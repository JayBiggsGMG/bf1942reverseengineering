/*
 * Program: Battlefield 1942
 * Function: std::__list_deleter<dice::ref2::io::Win32FileSystem::ListenerInfo,std::allocator<dice::ref2::io::Win32FileSystem::ListenerInfo>>::erase
 * Entry: 00851868
 * Naming: semantic
 */


/* std::__list_deleter<dice::ref2::io::Win32FileSystem::ListenerInfo,
   std::allocator<dice::ref2::io::Win32FileSystem::ListenerInfo>
   >::erase(std::__list_deleter<dice::ref2::io::Win32FileSystem::ListenerInfo,
   std::allocator<dice::ref2::io::Win32FileSystem::ListenerInfo> >::generic_iterator<(__bool8)0>) */

void std::
     __list_deleter<dice::ref2::io::Win32FileSystem::ListenerInfo,std::allocator<dice::ref2::io::Win32FileSystem::ListenerInfo>>
     ::erase(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = (int *)*param_3;
  iVar2 = piVar1[1];
  iVar3 = *piVar1;
  *param_3 = iVar2;
  *(int *)(iVar3 + 4) = iVar2;
  *(int *)piVar1[1] = *piVar1;
  string::~string((string *)(piVar1 + 3));
  if ((int *)piVar1[2] != (int *)0x0) {
    (**(code **)(*(int *)piVar1[2] + 4))();
  }
  operator_delete(piVar1);
  iVar2 = *param_3;
  *param_2 = *param_2 + -1;
  *param_1 = iVar2;
  return;
}


