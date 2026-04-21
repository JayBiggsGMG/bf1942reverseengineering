// Original: Vehicle
// Cleaned: Vehicle
// Address: 0x08612330


/* dice::bf::ai::Vehicle::Vehicle(dice::bf::ai::LocalMap*, int, int, dice::bf::ai::Player*) */

void __thiscall
dice::bf::ai::Vehicle::Vehicle
          (Vehicle *this,LocalMap *param_1,int param_2,int param_3,Player *param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  Vehicle *pVVar4;
  Vehicle *extraout_EDX;
  int local_30 [8];
  
  Task::Task((Task *)this);
  *(undefined ***)this = &PTR__Vehicle_08710088;
  *(Player **)(this + 0x30) = param_4;
  *(LocalMap **)(this + 0x34) = param_1;
  *(undefined4 *)(this + 0x38) = 0;
  iVar2 = 0x3ff;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  do {
    iVar2 = iVar2 + -1;
  } while (iVar2 != -1);
  *(undefined4 *)(this + 0x5048) = 0;
  *(undefined4 *)(this + 0x504c) = 0;
  this[0x5050] = (Vehicle)0x0;
  iVar2 = 0x3ff;
  do {
    iVar2 = iVar2 + -1;
  } while (iVar2 != -1);
  *(undefined4 *)(this + 0x8054) = 0;
  *(undefined4 *)(this + 0x8058) = 0;
  this[0x805c] = (Vehicle)0x0;
  *(undefined4 *)(this + 0x8060) = 0x4cbebc20;
  iVar2 = 0x3ff;
  do {
    iVar2 = iVar2 + -1;
  } while (iVar2 != -1);
  Task::Task((Task *)(this + 0xc068));
  *(undefined ***)(this + 0xc068) = &PTR__TaskStrategicSearch_0870ff50;
  Task::Task((Task *)(this + 0xc0b4));
  *(undefined ***)(this + 0xc0b4) = &PTR__TaskAStarStrategicSearch_0870ffd0;
  TaskGetStrategicCellInfoNo::TaskGetStrategicCellInfoNo
            ((TaskGetStrategicCellInfoNo *)(this + 0xc0fc));
  AStarStrategicSearch::AStarStrategicSearch((AStarStrategicSearch *)(this + 0xc2cc));
  Task::Task((Task *)(this + 0xc334));
  *(undefined ***)(this + 0xc334) = &PTR__TaskPlayerMapSearch_0870ffb0;
  Task::Task((Task *)(this + 0xc380));
  *(undefined ***)(this + 0xc380) = &PTR__TaskAStarLocalSearch_0870fff0;
  AStarLocalSearch::AStarLocalSearch((AStarLocalSearch *)(this + 0xc3c8));
  pVVar4 = this + 0xc4c4;
  *(int *)(this + 0xc49c) = param_2;
  *(undefined4 *)(this + 0xc4a0) = 0x3f19999a;
  *(int *)(this + 0xc4a4) = param_3;
  *(undefined4 *)(this + 0xc4a8) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)(this + 0xc4c4) = 0;
  *(undefined4 *)(this + 0xc4cc) = 0;
  *(undefined4 *)(this + 0xc4c8) = 0;
  this[0xc4d0] = (Vehicle)0x0;
  *(undefined4 *)(this + 0xc4d4) = 0x42c80000;
  *(undefined4 *)(this + 0xc4d8) = 0x501502f9;
  *(undefined4 *)(this + 0xc4dc) = 0x501502f9;
  this[0xc4f8] = (Vehicle)0x1;
  for (iVar2 = *(int *)(param_1 + 0x28); -1 < iVar2; iVar2 = iVar2 + -1) {
    piVar1 = *(int **)(this + 0x40);
    if (piVar1 == *(int **)(this + 0x44)) {
      local_30[0] = iVar2;
      std::vector<unsigned_int,std::allocator<unsigned_int>>::_M_insert_aux
                ((vector<unsigned_int,std::allocator<unsigned_int>> *)(this + 0x3c),
                 *(undefined4 *)(this + 0x40),local_30,pVVar4);
      pVVar4 = extraout_EDX;
    }
    else {
      iVar3 = 0;
      if (piVar1 != (int *)0x0) {
        *piVar1 = iVar2;
        iVar3 = *(int *)(this + 0x40);
      }
      *(int *)(this + 0x40) = iVar3 + 4;
    }
  }
  return;
}

