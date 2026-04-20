/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::WPMoveToBeachLanding::WPMoveToBeachLanding
 * Entry: 00708ce0
 * Naming: semantic
 */


/* dice::bf::ai::WPMoveToBeachLanding::WPMoveToBeachLanding(dice::bf::ai::AILandingZone*, float,
   int, int, std::list<std::pair<dice::ref2::Pos3, int>, std::allocator<std::pair<dice::ref2::Pos3,
   int> > >&, dice::bf::ai::Bot*) */

void __thiscall
dice::bf::ai::WPMoveToBeachLanding::WPMoveToBeachLanding
          (WPMoveToBeachLanding *this,AILandingZone *param_1,float param_2,int param_3,int param_4,
          list *param_5,Bot *param_6)

{
  float fVar1;
  int in_r9;
  
  *(undefined ***)this = &PTR__WaypointList_009738b0;
  fVar1 = 5.0;
  this[4] = (WPMoveToBeachLanding)0x1;
  this[5] = (WPMoveToBeachLanding)0x0;
  this[6] = (WPMoveToBeachLanding)0x0;
  *(undefined ***)this = &PTR__WPMoveToBeachLanding_009453d0;
  *(int *)(this + 8) = param_4;
  this[0xc] = (WPMoveToBeachLanding)0x0;
  if (5.0 < param_2) {
    fVar1 = param_2;
  }
  *(float *)(this + 0x10) = fVar1;
  *(list **)(this + 0x18) = param_5;
  *(AILandingZone **)(this + 0x1c) = param_1;
  std::
  __list_deleter<std::pair<dice::ref2::Pos3,int>,std::allocator<std::pair<dice::ref2::Pos3,int>>>::
  __list_deleter((allocator *)((longlong)(int)this + 0x20));
  __ZNSt10__list_impISt4pairIN4dice4ref24Pos3EiESaIS4_EE4initINSt14__list_deleterIS4_SaIS4_EE16generic_iteratorILu7__bool81EEEEEvT_SM_
            ((longlong)(int)this + 0x20,*(undefined4 *)(param_6 + 8),(longlong)(int)param_6 + 4);
  *(undefined4 *)(in_r9 + 0x1dc) = *(undefined4 *)(this + 0x1c);
  return;
}


