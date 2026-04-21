/*
 * Program: Battlefield 1942
 * Function: FindRefreshPopupMenuItem
 * Entry: 0000cfac
 * Naming: semantic
 */


/* FindRefreshPopupMenuItem(std::list<long, std::allocator<long> >*, long) */

longlong FindRefreshPopupMenuItem(list *param_1,long param_2)

{
  list *plVar1;
  longlong lVar2;
  
  plVar1 = *(list **)(param_1 + 8);
  lVar2 = 3;
  while( true ) {
    if (plVar1 == param_1 + 4) {
      return 1;
    }
    if (param_2 == *(int *)(plVar1 + 8)) break;
    plVar1 = *(list **)(plVar1 + 4);
    lVar2 = lVar2 + 1;
  }
  return lVar2;
}


