/*
 * Program: Battlefield 1942
 * Function: std::__list_deleter<dice::ref2::io::ResourceInfo,std::allocator<dice::ref2::io::ResourceInfo>>::insert
 * Entry: 008476b4
 * Naming: semantic
 */


/* std::__list_deleter<dice::ref2::io::ResourceInfo, std::allocator<dice::ref2::io::ResourceInfo>
   >::insert(std::__list_deleter<dice::ref2::io::ResourceInfo,
   std::allocator<dice::ref2::io::ResourceInfo> >::generic_iterator<(__bool8)0>,
   dice::ref2::io::ResourceInfo const&) */

void std::__list_deleter<dice::ref2::io::ResourceInfo,std::allocator<dice::ref2::io::ResourceInfo>>
     ::insert(undefined4 *param_1,int *param_2,undefined4 *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  piVar4 = operator_new(0x24);
  if (piVar4 == (int *)0x0) {
    _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  if (piVar4 + 2 != (int *)0x0) {
    piVar4[2] = *param_4;
    string::string((string *)(piVar4 + 3),(string *)(param_4 + 1));
    iVar1 = param_4[5];
    piVar4[6] = param_4[4];
    iVar2 = param_4[6];
    piVar4[7] = iVar1;
    piVar4[8] = iVar2;
  }
  piVar3 = (int *)*param_3;
  *(int **)(*piVar3 + 4) = piVar4;
  *piVar4 = *piVar3;
  *piVar3 = (int)piVar4;
  piVar4[1] = (int)piVar3;
  *param_2 = *param_2 + 1;
  *param_1 = piVar4;
  return;
}


