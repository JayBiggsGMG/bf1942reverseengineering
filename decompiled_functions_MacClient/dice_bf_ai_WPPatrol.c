/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::WPPatrol::WPPatrol
 * Entry: 00709320
 * Naming: semantic
 */


/* dice::bf::ai::WPPatrol::WPPatrol(float, unsigned int, std::list<dice::ref2::Pos3,
   std::allocator<dice::ref2::Pos3> >&) */

void __thiscall
dice::bf::ai::WPPatrol::WPPatrol(WPPatrol *this,float param_1,uint param_2,list *param_3)

{
  float fVar1;
  int iVar2;
  int in_r6;
  undefined1 auStack_30 [4];
  undefined4 local_2c;
  WPPatrol *local_28;
  undefined1 auStack_24 [4];
  WPPatrol *local_20 [8];
  
  fVar1 = 5.0;
  *(undefined ***)this = &PTR__WaypointList_009738b0;
  this[4] = (WPPatrol)0x1;
  this[5] = (WPPatrol)0x0;
  this[6] = (WPPatrol)0x0;
  *(undefined ***)this = &PTR__WPPatrol_009453f8;
  if (5.0 < param_1) {
    fVar1 = param_1;
  }
  *(float *)(this + 8) = fVar1;
  *(list **)(this + 0xc) = param_3;
  std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::__list_deleter
            ((__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>> *)(this + 0x10));
  local_28 = this + 0x14;
  local_2c = *(undefined4 *)(this + 0x18);
  std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::erase
            (auStack_30,(longlong)(int)this + 0x10,&local_2c,&local_28);
  for (iVar2 = *(int *)(in_r6 + 8); iVar2 != in_r6 + 4; iVar2 = *(int *)(iVar2 + 4)) {
    local_20[0] = this + 0x14;
    std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::insert
              (auStack_24,(longlong)(int)this + 0x10,local_20,iVar2 + 8);
  }
  return;
}


