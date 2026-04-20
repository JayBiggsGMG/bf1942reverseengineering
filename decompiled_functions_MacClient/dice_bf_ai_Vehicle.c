/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::Vehicle::Vehicle
 * Entry: 00656a40
 * Naming: semantic
 */


/* dice::bf::ai::Vehicle::Vehicle(dice::bf::ai::LocalMap*, int, int, dice::bf::ai::Player*) */

void __thiscall
dice::bf::ai::Vehicle::Vehicle
          (Vehicle *this,LocalMap *param_1,int param_2,int param_3,Player *param_4)

{
  int iVar1;
  uint local_40;
  int local_3c [15];
  
  Task::Task((Task *)this);
  *(undefined ***)this = &PTR__Vehicle_00942878;
  *(Player **)(this + 0x30) = param_4;
  *(LocalMap **)(this + 0x34) = param_1;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x5048) = 0;
  *(undefined4 *)(this + 0x504c) = 0;
  this[0x5050] = (Vehicle)0x0;
  *(undefined4 *)(this + 0x8054) = 0;
  *(undefined4 *)(this + 0x8058) = 0;
  this[0x805c] = (Vehicle)0x0;
  *(float *)(this + 0x8060) = 1e+08;
  Task::Task((Task *)(this + 0xc068));
  *(undefined ***)(this + 0xc068) = &PTR__TaskStrategicSearch_009427b0;
  Task::Task((Task *)(this + 0xc0b4));
  *(undefined ***)(this + 0xc0b4) = &PTR__TaskAStarStrategicSearch_00942820;
  Task::Task((Task *)(this + 0xc0fc));
  *(undefined ***)(this + 0xc0fc) = &PTR__TaskGetStrategicCellInfoNo_009427cc;
  Task::Task((Task *)(this + 0xc13c));
  *(undefined ***)(this + 0xc13c) = &PTR__TaskStrategicPlayerMapSearch_009427e8;
  Task::Task((Task *)(this + 0xc188));
  *(undefined ***)(this + 0xc188) = &PTR__TaskAStarStrategicSearch_00942820;
  AStarLocalSearch::AStarLocalSearch((AStarLocalSearch *)(this + 0xc1d0));
  *(undefined4 *)(this + 0xc2d0) = 0;
  *(undefined4 *)(this + 0xc2d4) = 0x100000;
  *(undefined4 *)(this + 0xc2d8) = 0x400;
  *(undefined4 *)(this + 0xc2dc) = 8;
  *(undefined4 *)(this + 0xc2e0) = 0x400;
  *(undefined ***)(this + 0xc2cc) = &PTR__AStarStrategicSearch_00942764;
  Task::Task((Task *)(this + 0xc334));
  *(undefined ***)(this + 0xc334) = &PTR__TaskPlayerMapSearch_00942804;
  Task::Task((Task *)(this + 0xc380));
  *(undefined ***)(this + 0xc380) = &PTR__TaskAStarLocalSearch_0094283c;
  AStarLocalSearch::AStarLocalSearch((AStarLocalSearch *)(this + 0xc3c8));
  *(int *)(this + 0xc49c) = param_2;
  *(float *)(this + 0xc4a0) = 0.6;
  *(int *)(this + 0xc4a4) = param_3;
  *(undefined4 *)(this + 0xc4a8) = *(undefined4 *)(param_1 + 0x30);
  *(float *)(this + 0xc4c4) = 0.0;
  *(float *)(this + 0xc4c8) = 0.0;
  *(float *)(this + 0xc4cc) = 0.0;
  this[0xc4d0] = (Vehicle)0x0;
  *(float *)(this + 0xc4d4) = 100.0;
  *(float *)(this + 0xc4d8) = 1e+10;
  *(float *)(this + 0xc4dc) = 1e+10;
  this[0xc4f8] = (Vehicle)0x1;
  for (iVar1 = *(int *)(param_1 + 0x30); -1 < iVar1; iVar1 = iVar1 + -1) {
    local_40 = local_40 & 0xffffff;
    local_3c[0] = iVar1;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              (this + 0x3c,local_3c,local_40);
  }
  return;
}


