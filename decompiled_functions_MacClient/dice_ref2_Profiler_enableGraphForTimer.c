/*
 * Program: Battlefield 1942
 * Function: dice::ref2::Profiler::enableGraphForTimer
 * Entry: 003a3e10
 * Naming: semantic
 */


/* dice::ref2::Profiler::enableGraphForTimer(unsigned int, float, float, float, float) */

void __thiscall
dice::ref2::Profiler::enableGraphForTimer
          (Profiler *this,uint param_1,float param_2,float param_3,float param_4,float param_5)

{
  Profiler *this_00;
  int iVar1;
  SimpleLineGraphD3D *this_01;
  ulonglong uVar2;
  double extraout_f1;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  undefined4 local_70;
  undefined1 auStack_6c [4];
  undefined4 local_68 [2];
  undefined8 local_60;
  undefined8 local_58;
  longlong local_50;
  longlong local_48;
  longlong local_40;
  
  dVar5 = (double)param_5;
  dVar4 = (double)param_4;
  dVar3 = (double)param_3;
  uVar2 = (ulonglong)(int)param_1;
  this_00 = (Profiler *)FUN_007a44cc((double)param_2,this);
  if ((((uVar2 & 0xffffffff) < (ulonglong)*(uint *)(this_00 + 0x14cc)) &&
      (dVar6 = extraout_f1, iVar1 = findTimer(this_00,(Timer *)this_00,(uint)uVar2), iVar1 != 0)) &&
     (*(int *)(iVar1 + 0x38) == 0)) {
    this_01 = operator_new(0x58);
    if (this_01 != (SimpleLineGraphD3D *)0x0) {
      rend::SimpleLineGraphD3D::SimpleLineGraphD3D(this_01,200);
    }
    *(SimpleLineGraphD3D **)(iVar1 + 0x38) = this_01;
    local_60 = 200;
    local_58 = 0x25800000190;
    (**(code **)(**(int **)(iVar1 + 0x38) + 4))(*(int **)(iVar1 + 0x38),&local_60);
    local_50 = (longlong)(int)(dVar3 * 255.0);
    local_48 = (longlong)(int)(dVar4 * 255.0);
    local_40 = (longlong)(int)(dVar5 * 255.0);
    local_70 = CONCAT13((char)(int)(dVar3 * 255.0),CONCAT12((char)(int)(dVar4 * 255.0),0xff));
    local_70._2_2_ = CONCAT11((char)(int)(dVar5 * 255.0),0xff);
    (**(code **)(**(int **)(iVar1 + 0x38) + 0xc))
              (*(int **)(iVar1 + 0x38),local_70,local_70,local_70);
    (**(code **)(**(int **)(iVar1 + 0x38) + 0x14))(0,0x4034000000000000);
    *(float *)(iVar1 + 0x3c) = (float)dVar6;
    (**(code **)(**(int **)(iVar1 + 0x38) + 0x2c))(*(int **)(iVar1 + 0x38),1);
    (**(code **)**(undefined4 **)(iVar1 + 0x38))(0x3ff0000000000000);
    local_68[0] = DAT_00a5e3f0;
    std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
              (auStack_6c,&DAT_00a5e3e8,local_68,iVar1 + 0x38);
  }
  FUN_007a4518();
  return;
}


