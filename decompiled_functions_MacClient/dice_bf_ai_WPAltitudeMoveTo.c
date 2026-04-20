/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::WPAltitudeMoveTo::WPAltitudeMoveTo
 * Entry: 007074d4
 * Naming: semantic
 */


/* dice::bf::ai::WPAltitudeMoveTo::WPAltitudeMoveTo(float, float, float, unsigned int,
   std::list<dice::ref2::Pos3, std::allocator<dice::ref2::Pos3> >&) */

void __thiscall
dice::bf::ai::WPAltitudeMoveTo::WPAltitudeMoveTo
          (WPAltitudeMoveTo *this,float param_1,float param_2,float param_3,uint param_4,
          list *param_5)

{
  undefined4 in_r7;
  int in_r8;
  uint local_30;
  undefined1 auStack_2c [4];
  undefined4 local_28;
  WPAltitudeMoveTo *local_24;
  WPAltitudeMoveTo *local_20;
  undefined4 local_1c;
  int local_18 [6];
  
  *(undefined ***)this = &PTR__WaypointList_009738b0;
  this[4] = (WPAltitudeMoveTo)0x1;
  this[5] = (WPAltitudeMoveTo)0x0;
  this[6] = (WPAltitudeMoveTo)0x0;
  *(undefined ***)this = &PTR__WPAltitudeMoveTo_00945308;
  *(float *)(this + 8) = param_1;
  *(float *)(this + 0xc) = param_2;
  *(float *)(this + 0x10) = 1e+09;
  *(float *)(this + 0x14) = param_3;
  *(undefined4 *)(this + 0x18) = in_r7;
  std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::__list_deleter
            ((__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>> *)(this + 0x1c));
  local_24 = this + 0x20;
  local_28 = *(undefined4 *)(this + 0x24);
  std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::erase
            (auStack_2c,(longlong)(int)this + 0x1c,&local_28,&local_24);
  local_1c = *(undefined4 *)(in_r8 + 8);
  local_18[0] = in_r8 + 4;
  local_20 = this + 0x20;
  local_30 = (uint)local_30._1_3_;
  __ZNSt10__list_impIN4dice4ref24Pos3ESaIS2_EE13choose_insertINSt14__list_deleterIS2_SaIS2_EE16generic_iteratorILu7__bool80EEEEEvS9_T_SK_NS4_7chooserILu7__bool80EEE
            ((longlong)(int)this + 0x1c,&local_20,&local_1c,local_18,local_30);
  return;
}


