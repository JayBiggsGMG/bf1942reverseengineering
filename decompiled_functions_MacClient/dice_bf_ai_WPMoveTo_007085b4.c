/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::WPMoveTo::WPMoveTo
 * Entry: 007085b4
 * Naming: semantic
 */


/* dice::bf::ai::WPMoveTo::WPMoveTo(float, unsigned int, std::list<std::pair<dice::ref2::Pos3, int>,
   std::allocator<std::pair<dice::ref2::Pos3, int> > >&) */

void __thiscall
dice::bf::ai::WPMoveTo::WPMoveTo(WPMoveTo *this,float param_1,uint param_2,list *param_3)

{
  float fVar1;
  int iVar2;
  int in_r6;
  undefined1 auStack_30 [4];
  undefined4 local_2c;
  WPMoveTo *local_28;
  undefined1 auStack_24 [4];
  WPMoveTo *local_20 [8];
  
  fVar1 = 5.0;
  *(undefined ***)this = &PTR__WaypointList_009738b0;
  this[4] = (WPMoveTo)0x1;
  this[5] = (WPMoveTo)0x0;
  this[6] = (WPMoveTo)0x0;
  *(undefined ***)this = &PTR__WPMoveTo_009453a8;
  if (5.0 < param_1) {
    fVar1 = param_1;
  }
  *(float *)(this + 8) = fVar1;
  *(list **)(this + 0xc) = param_3;
  std::
  __list_deleter<std::pair<dice::ref2::Pos3,int>,std::allocator<std::pair<dice::ref2::Pos3,int>>>::
  __list_deleter((__list_deleter<std::pair<dice::ref2::Pos3,int>,std::allocator<std::pair<dice::ref2::Pos3,int>>>
                  *)(this + 0x10));
  this[0x1c] = (WPMoveTo)0x0;
  local_28 = this + 0x14;
  local_2c = *(undefined4 *)(this + 0x18);
  std::
  __list_deleter<std::pair<dice::ref2::Pos3,int>,std::allocator<std::pair<dice::ref2::Pos3,int>>>::
  erase(auStack_30,(longlong)(int)this + 0x10,&local_2c,&local_28);
  for (iVar2 = *(int *)(in_r6 + 8); iVar2 != in_r6 + 4; iVar2 = *(int *)(iVar2 + 4)) {
    local_20[0] = this + 0x14;
    std::
    __list_deleter<std::pair<dice::ref2::Pos3,int>,std::allocator<std::pair<dice::ref2::Pos3,int>>>
    ::insert(auStack_24,(longlong)(int)this + 0x10,local_20,iVar2 + 8);
  }
  return;
}


