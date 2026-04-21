/*
 * Program: Battlefield 1942
 * Function: std::__list_deleter<dice::matchmaking::gamespy::SortedServer,std::allocator<dice::matchmaking::gamespy::SortedServer>>::insert
 * Entry: 00846e90
 * Naming: semantic
 */


/* std::__list_deleter<dice::matchmaking::gamespy::SortedServer,
   std::allocator<dice::matchmaking::gamespy::SortedServer>
   >::insert(std::__list_deleter<dice::matchmaking::gamespy::SortedServer,
   std::allocator<dice::matchmaking::gamespy::SortedServer> >::generic_iterator<(__bool8)0>,
   dice::matchmaking::gamespy::SortedServer const&) */

void std::
     __list_deleter<dice::matchmaking::gamespy::SortedServer,std::allocator<dice::matchmaking::gamespy::SortedServer>>
     ::insert(undefined4 *param_1,int *param_2,undefined4 *param_3,string *param_4)

{
  int *piVar1;
  int *piVar2;
  longlong lVar3;
  
  piVar2 = operator_new(0x18);
  if ((longlong)(int)piVar2 == 0) {
    _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  lVar3 = (longlong)(int)piVar2 + 8;
  if (lVar3 != 0) {
    string::string((string *)lVar3,param_4);
    piVar2[5] = *(int *)(param_4 + 0xc);
  }
  piVar1 = (int *)*param_3;
  *(int **)(*piVar1 + 4) = piVar2;
  *piVar2 = *piVar1;
  *piVar1 = (int)piVar2;
  piVar2[1] = (int)piVar1;
  *param_2 = *param_2 + 1;
  *param_1 = piVar2;
  return;
}


