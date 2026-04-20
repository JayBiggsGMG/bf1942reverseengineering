/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::WPMoveToBeachLanding::getCoords
 * Entry: 007091e4
 * Naming: semantic
 */


/* dice::bf::ai::WPMoveToBeachLanding::getCoords(std::list<dice::ref2::Pos3,
   std::allocator<dice::ref2::Pos3> >&) const */

void __thiscall
dice::bf::ai::WPMoveToBeachLanding::getCoords(WPMoveToBeachLanding *this,list *param_1)

{
  WPMoveToBeachLanding *pWVar1;
  undefined1 auStack_20 [4];
  list *local_1c [7];
  
  for (pWVar1 = *(WPMoveToBeachLanding **)(this + 0x28); pWVar1 != this + 0x24;
      pWVar1 = *(WPMoveToBeachLanding **)(pWVar1 + 4)) {
    local_1c[0] = param_1 + 4;
    std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::insert
              (auStack_20,param_1,local_1c,pWVar1 + 8);
  }
  return;
}


