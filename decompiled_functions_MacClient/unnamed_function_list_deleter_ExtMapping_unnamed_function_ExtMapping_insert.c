/*
 * Program: Battlefield 1942
 * Function: std::__list_deleter<ASL::ExtMapping,std::allocator<ASL::ExtMapping>>::insert
 * Entry: 007e6fec
 * Naming: semantic
 */


/* std::__list_deleter<ASL::ExtMapping, std::allocator<ASL::ExtMapping>
   >::insert(std::__list_deleter<ASL::ExtMapping, std::allocator<ASL::ExtMapping>
   >::generic_iterator<(__bool8)0>, ASL::ExtMapping const&) */

void std::__list_deleter<ASL::ExtMapping,std::allocator<ASL::ExtMapping>>::insert
               (undefined4 *param_1,int *param_2,undefined4 *param_3,string *param_4)

{
  int iVar1;
  int *piVar2;
  undefined1 *local_90 [16];
  undefined1 local_50;
  int *local_4c;
  int *local_48;
  int *local_40;
  int *local_3c;
  undefined1 **local_24;
  
  local_50 = 0;
  local_90[0] = (undefined1 *)register0x0000000c;
  piVar2 = operator_new(0x1c);
  local_40 = param_2 + 1;
  local_3c = piVar2;
  if ((longlong)(int)piVar2 + 8 != 0) {
    local_4c = piVar2;
    local_48 = piVar2;
    local_24 = local_90;
    string::string((string *)((longlong)(int)piVar2 + 8),param_4);
    iVar1 = *(int *)(param_4 + 0x10);
    piVar2[5] = *(int *)(param_4 + 0xc);
    piVar2[6] = iVar1;
  }
  piVar2 = (int *)*param_3;
  *(int **)(*piVar2 + 4) = local_3c;
  *local_3c = *piVar2;
  *piVar2 = (int)local_3c;
  local_3c[1] = (int)piVar2;
  *param_2 = *param_2 + 1;
  *param_1 = local_3c;
  return;
}


