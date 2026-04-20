// Original: search
// Cleaned: search
// Address: 0x085F7C50


/* dice::bf::ai::AStar::search(dice::bf::ai::AStarType*) */

undefined1 __thiscall dice::bf::ai::AStar::search(AStar *this,AStarType *param_1)

{
  undefined1 uVar1;
  bool local_d;
  undefined8 local_c;
  
  local_c._0_4_ = 0;
  local_c._4_4_ = 0x416312d0;
  uVar1 = performSearch(this,param_1,false,&local_d,(double *)&local_c);
  return uVar1;
}

