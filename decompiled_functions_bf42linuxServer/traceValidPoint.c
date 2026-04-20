// Original: traceValidPoint
// Cleaned: traceValidPoint
// Address: 0x08485410


/* dice::bf::ai::AIPathfinding::traceValidPoint(int, dice::ref2::Pos2 const&, dice::ref2::Pos2
   const&, dice::ref2::Pos2&, unsigned int) */

char __thiscall
dice::bf::ai::AIPathfinding::traceValidPoint
          (AIPathfinding *this,int param_1,Pos2 *param_2,Pos2 *param_3,Pos2 *param_4,uint param_5)

{
  char cVar1;
  undefined4 extraout_ECX;
  undefined4 uVar2;
  undefined4 uVar3;
  Bresenham<dice::bf::ai::(anonymous_namespace)::MapTracing> local_258 [4];
  undefined4 local_254;
  undefined4 local_250;
  int local_10c;
  int local_108;
  char local_104;
  undefined1 local_102;
  int local_100;
  AIPathfinding *local_fc;
  uint local_f8;
  
  local_254 = *(undefined4 *)param_2;
  local_250 = *(undefined4 *)(param_2 + 4);
  cVar1 = (**(code **)(*(int *)this + 0x7c))(this,param_1,&local_254,param_5);
  if (cVar1 == '\x01') {
    uVar2 = *(undefined4 *)param_2;
    *(undefined4 *)(param_4 + 4) = *(undefined4 *)(param_2 + 4);
    *(undefined4 *)param_4 = uVar2;
    local_104 = '\x01';
  }
  else {
    local_f8 = param_5;
    local_100 = param_1;
    local_fc = this;
    local_104 = '\0';
    local_102 = 1;
    uVar2 = extraout_ECX;
    uVar3 = extraout_ECX;
    Bresenham<dice::bf::ai::(anonymous_namespace)::MapTracing>::Bresenham
              (local_258,(MapTracing *)&local_10c);
    Bresenham<dice::bf::ai::(anonymous_namespace)::MapTracing>::calculateLine
              (local_258,(int)ROUND(*(float *)param_2),(int)ROUND(*(float *)(param_2 + 4)),
               (int)ROUND(*(float *)param_3),(int)ROUND(*(float *)(param_3 + 4)),1,uVar2,uVar3);
    if (local_104 != '\0') {
      *(float *)param_4 = (float)local_10c;
      *(float *)(param_4 + 4) = (float)local_108;
    }
  }
  return local_104;
}

