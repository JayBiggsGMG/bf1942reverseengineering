/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIMain::addBot
 * Entry: 00734ebc
 * Naming: semantic
 */


/* dice::bf::ai::AIMain::addBot(dice::ref2::world::IPlayer*, int, dice::bf::ai::BotMoralAdmin*,
   float*, dice::ref2::world::IObject*) */

undefined8 __thiscall
dice::bf::ai::AIMain::addBot
          (AIMain *this,IPlayer *param_1,int param_2,BotMoralAdmin *param_3,float *param_4,
          IObject *param_5)

{
  int *piVar1;
  char cVar7;
  undefined8 uVar2;
  longlong lVar3;
  uint uVar6;
  ulonglong uVar4;
  longlong lVar5;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  
  lVar5 = (longlong)(int)this;
  cVar7 = BotManager::addBot(*(BotManager **)(this + 0xd0),param_1,param_2,param_3,param_4,param_5);
  if (cVar7 == '\0') {
    uVar2 = 0;
  }
  else {
    lVar3 = (**(code **)(**(int **)(this + 0xd0) + 8))();
    uVar2 = (**(code **)(**(int **)(this + 0xd0) + 0x14))(*(int **)(this + 0xd0),lVar3 + -1);
    piVar1 = *(int **)(this + param_2 * 4 + 0xa0);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xc))(piVar1,uVar2);
    }
    local_40 = (uint)local_40._1_3_;
    local_30 = 0.0;
    local_2c = 0.0;
    std::__vec_deleter<std::pair<float,float>,std::allocator<std::pair<float,float>>>::push_back
              (lVar5 + 0x3c,&local_30,local_40);
    local_3c = (uint)local_3c._1_3_;
    local_28 = 0.0;
    local_24 = 0.0;
    std::__vec_deleter<std::pair<float,float>,std::allocator<std::pair<float,float>>>::push_back
              (lVar5 + 0x48,&local_28,local_3c);
    local_38 = (uint)local_38._1_3_;
    local_20 = 0.0;
    local_1c = 0.0;
    std::__vec_deleter<std::pair<float,float>,std::allocator<std::pair<float,float>>>::push_back
              (lVar5 + 0x54,&local_20,local_38);
    local_34 = (uint)local_34._1_3_;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              (lVar5 + 0x60,&DAT_00945e80,local_34);
    uVar6 = (**(code **)(**(int **)(this + 0xd0) + 8))();
    if (uVar6 < 8) {
      uVar4 = (**(code **)(**(int **)(this + 0xd0) + 8))();
    }
    else {
      lVar5 = (**(code **)(**(int **)(this + 0xd0) + 8))();
      uVar4 = (ulonglong)(lVar5 << 0x20) >> 0x21;
    }
    (**(code **)(**(int **)(this + 0xc0) + 0xd4))(*(int **)(this + 0xc0),uVar4);
    uVar2 = 1;
  }
  return uVar2;
}


