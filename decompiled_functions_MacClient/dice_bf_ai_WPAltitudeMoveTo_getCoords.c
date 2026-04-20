/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::WPAltitudeMoveTo::getCoords
 * Entry: 007079e8
 * Naming: semantic
 */


/* dice::bf::ai::WPAltitudeMoveTo::getCoords(std::list<dice::ref2::Pos3,
   std::allocator<dice::ref2::Pos3> >&) const */

void __thiscall dice::bf::ai::WPAltitudeMoveTo::getCoords(WPAltitudeMoveTo *this,list *param_1)

{
  undefined4 local_18 [6];
  
  if (param_1 != (list *)(this + 0x1c)) {
    std::__list_imp<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::advance_to((ulong)local_18);
    __ZNSt10__list_impIN4dice4ref24Pos3ESaIS2_EE9do_assignINSt14__list_deleterIS2_SaIS2_EE16generic_iteratorILu7__bool81EEEEEvT_SK_SK_
              (param_1,*(undefined4 *)(this + 0x24),local_18[0],this + 0x20);
  }
  return;
}


