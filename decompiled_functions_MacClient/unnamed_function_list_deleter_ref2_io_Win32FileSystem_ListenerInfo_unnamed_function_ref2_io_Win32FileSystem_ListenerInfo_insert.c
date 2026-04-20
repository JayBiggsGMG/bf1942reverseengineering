/*
 * Program: Battlefield 1942
 * Function: std::__list_deleter<dice::ref2::io::Win32FileSystem::ListenerInfo,std::allocator<dice::ref2::io::Win32FileSystem::ListenerInfo>>::insert
 * Entry: 00851910
 * Naming: semantic
 */


/* std::__list_deleter<dice::ref2::io::Win32FileSystem::ListenerInfo,
   std::allocator<dice::ref2::io::Win32FileSystem::ListenerInfo>
   >::insert(std::__list_deleter<dice::ref2::io::Win32FileSystem::ListenerInfo,
   std::allocator<dice::ref2::io::Win32FileSystem::ListenerInfo> >::generic_iterator<(__bool8)0>,
   dice::ref2::io::Win32FileSystem::ListenerInfo const&) */

void std::
     __list_deleter<dice::ref2::io::Win32FileSystem::ListenerInfo,std::allocator<dice::ref2::io::Win32FileSystem::ListenerInfo>>
     ::insert(undefined4 *param_1,int *param_2,undefined4 *param_3,int *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  piVar5 = operator_new(0x24);
  if (piVar5 == (int *)0x0) {
    _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  if (piVar5 + 2 != (int *)0x0) {
    puVar1 = (undefined4 *)*param_4;
    piVar5[2] = (int)puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)();
    }
    string::string((string *)(piVar5 + 3),(string *)(param_4 + 1));
    iVar2 = param_4[5];
    *(undefined1 *)(piVar5 + 6) = *(undefined1 *)(param_4 + 4);
    iVar3 = param_4[6];
    piVar5[7] = iVar2;
    piVar5[8] = iVar3;
  }
  piVar4 = (int *)*param_3;
  *(int **)(*piVar4 + 4) = piVar5;
  *piVar5 = *piVar4;
  *piVar4 = (int)piVar5;
  piVar5[1] = (int)piVar4;
  *param_2 = *param_2 + 1;
  *param_1 = piVar5;
  return;
}


