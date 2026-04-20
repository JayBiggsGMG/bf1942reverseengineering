/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIPathfinding::setMapSpawnPoints
 * Entry: 00729acc
 * Naming: semantic
 */


/* dice::bf::ai::AIPathfinding::setMapSpawnPoints(unsigned int, std::list<dice::ref2::Vec2,
   std::allocator<dice::ref2::Vec2> > const&) */

void __thiscall
dice::bf::ai::AIPathfinding::setMapSpawnPoints(AIPathfinding *this,uint param_1,list *param_2)

{
  int iVar1;
  undefined4 local_18 [6];
  
  if ((param_1 < *(uint *)(this + 0xc)) &&
     (iVar1 = *(int *)(*(int *)(this + 8) + param_1 * 4), (list *)(iVar1 + 0x11c) != param_2)) {
    std::__list_imp<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>>::advance_to((ulong)local_18);
    __ZNSt10__list_impIN4dice4ref24Vec2ESaIS2_EE9do_assignINSt14__list_deleterIS2_SaIS2_EE16generic_iteratorILu7__bool81EEEEEvT_SK_SK_
              (iVar1 + 0x11c,*(undefined4 *)(param_2 + 8),local_18[0],(longlong)(int)param_2 + 4);
  }
  return;
}


