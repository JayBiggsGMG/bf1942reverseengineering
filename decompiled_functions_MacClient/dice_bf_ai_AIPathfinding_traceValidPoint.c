/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIPathfinding::traceValidPoint
 * Entry: 0072d7b8
 * Naming: semantic
 */


/* dice::bf::ai::AIPathfinding::traceValidPoint(int, dice::ref2::Pos2 const&, dice::ref2::Pos2
   const&, dice::ref2::Pos2&, unsigned int) */

char __thiscall
dice::bf::ai::AIPathfinding::traceValidPoint
          (AIPathfinding *this,int param_1,Pos2 *param_2,Pos2 *param_3,Pos2 *param_4,uint param_5)

{
  char cVar1;
  undefined4 *local_70 [2];
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  char local_58;
  undefined1 local_56;
  int local_54;
  AIPathfinding *local_50;
  uint local_4c;
  longlong local_48;
  longlong local_40;
  double local_38;
  double local_30;
  
  local_64 = *(undefined4 *)(param_2 + 4);
  local_68 = *(undefined4 *)param_2;
  cVar1 = (**(code **)(*(int *)this + 0x7c))(this,param_1,&local_68,param_5);
  if (cVar1 == '\0') {
    local_70[0] = &local_60;
    local_48 = (longlong)(int)*(float *)param_2;
    local_40 = (longlong)(int)*(float *)(param_2 + 4);
    local_38 = (double)(longlong)(int)*(float *)param_3;
    local_30 = (double)(longlong)(int)*(float *)(param_3 + 4);
    local_58 = '\0';
    local_56 = 1;
    local_54 = param_1;
    local_50 = this;
    local_4c = param_5;
    __ZNK4dice2bf2ai9BresenhamINS1_27_unnamed_AIPathfinding_cpp_10MapTracingEE12modifiedLineEiiii
              (local_70,(int)*(float *)param_2,(int)*(float *)(param_2 + 4),(int)*(float *)param_3,
               (int)*(float *)(param_3 + 4));
    if (local_58 != '\0') {
      local_30 = (double)(CONCAT44(0x43300000,local_60) ^ 0x80000000);
      *(float *)param_4 = (float)(local_30 - 4503601774854144.0);
      local_38 = (double)(CONCAT44(0x43300000,local_5c) ^ 0x80000000);
      *(float *)(param_4 + 4) = (float)(local_38 - 4503601774854144.0);
    }
  }
  else {
    local_58 = '\x01';
    *(undefined8 *)param_4 = *(undefined8 *)param_2;
  }
  return local_58;
}


