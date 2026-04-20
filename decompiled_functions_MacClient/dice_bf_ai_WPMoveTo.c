/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::WPMoveTo::WPMoveTo
 * Entry: 00708480
 * Naming: semantic
 */


/* dice::bf::ai::WPMoveTo::WPMoveTo(float, unsigned int, std::list<dice::ref2::Pos3,
   std::allocator<dice::ref2::Pos3> >&, int) */

void __thiscall
dice::bf::ai::WPMoveTo::WPMoveTo
          (WPMoveTo *this,float param_1,uint param_2,list *param_3,int param_4)

{
  float fVar1;
  int iVar2;
  undefined4 in_r7;
  undefined1 auStack_60 [4];
  undefined4 local_5c;
  WPMoveTo *local_58;
  undefined1 auStack_54 [4];
  WPMoveTo *local_50 [2];
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  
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
  local_58 = this + 0x14;
  local_5c = *(undefined4 *)(this + 0x18);
  std::
  __list_deleter<std::pair<dice::ref2::Pos3,int>,std::allocator<std::pair<dice::ref2::Pos3,int>>>::
  erase(auStack_60,(longlong)(int)this + 0x10,&local_5c,&local_58);
  for (iVar2 = *(int *)(param_4 + 8); iVar2 != param_4 + 4; iVar2 = *(int *)(iVar2 + 4)) {
    local_48 = *(undefined4 *)(iVar2 + 8);
    local_44 = *(undefined4 *)(iVar2 + 0xc);
    local_40 = *(undefined4 *)(iVar2 + 0x10);
    local_3c = 0xffffffff;
    local_50[0] = this + 0x14;
    local_38 = local_48;
    local_34 = local_44;
    local_30 = local_40;
    std::
    __list_deleter<std::pair<dice::ref2::Pos3,int>,std::allocator<std::pair<dice::ref2::Pos3,int>>>
    ::insert(auStack_54,(longlong)(int)this + 0x10,local_50,&local_48);
  }
  if (*(int *)(this + 0x10) != 0) {
    *(undefined4 *)(*(int *)(this + 0x14) + 0x14) = in_r7;
  }
  return;
}


