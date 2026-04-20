// Original: trace
// Cleaned: trace
// Address: 0x08485280


/* dice::bf::ai::AIPathfinding::trace(int, dice::ref2::Pos2 const&, dice::ref2::Pos2 const&,
   unsigned int, dice::ref2::Pos2*) */

undefined1 __thiscall
dice::bf::ai::AIPathfinding::trace
          (AIPathfinding *this,int param_1,Pos2 *param_2,Pos2 *param_3,uint param_4,Pos2 *param_5)

{
  undefined4 uVar1;
  char cVar2;
  int *local_258;
  undefined4 local_254;
  undefined4 local_250;
  int local_10c;
  int local_108;
  undefined1 local_104;
  undefined1 local_102;
  int local_100;
  AIPathfinding *local_fc;
  uint local_f8;
  
  local_254 = *(undefined4 *)param_2;
  local_250 = *(undefined4 *)(param_2 + 4);
  cVar2 = (**(code **)(*(int *)this + 0x7c))(this,param_1,&local_254,param_4);
  if (cVar2 == '\0') {
    if (param_5 != (Pos2 *)0x0) {
      uVar1 = *(undefined4 *)param_2;
      *(undefined4 *)(param_5 + 4) = *(undefined4 *)(param_2 + 4);
      *(undefined4 *)param_5 = uVar1;
    }
    local_104 = 0;
  }
  else {
    local_258 = &local_10c;
    local_100 = param_1;
    local_fc = this;
    local_f8 = param_4;
    local_104 = 0;
    local_102 = 0;
    Bresenham<dice::bf::ai::(anonymous_namespace)::MapTracing>::modifiedLine
              ((Bresenham<dice::bf::ai::(anonymous_namespace)::MapTracing> *)&local_258,
               (int)ROUND(*(float *)param_2),(int)ROUND(*(float *)(param_2 + 4)),
               (int)ROUND(*(float *)param_3),(int)ROUND(*(float *)(param_3 + 4)));
    if (param_5 != (Pos2 *)0x0) {
      *(float *)param_5 = (float)local_10c;
      *(float *)(param_5 + 4) = (float)local_108;
    }
  }
  return local_104;
}

