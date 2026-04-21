/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIMain::addUnspawnedBot
 * Entry: 00735070
 * Naming: semantic
 */


/* dice::bf::ai::AIMain::addUnspawnedBot(dice::ref2::world::IPlayer*, int,
   dice::bf::ai::BotMoralAdmin*, float*) */

undefined8 __thiscall
dice::bf::ai::AIMain::addUnspawnedBot
          (AIMain *this,IPlayer *param_1,int param_2,BotMoralAdmin *param_3,float *param_4)

{
  int *piVar1;
  longlong lVar2;
  uint uVar6;
  uint uVar7;
  undefined8 uVar3;
  longlong lVar4;
  ulonglong uVar5;
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  undefined4 local_38;
  int iStack_34;
  longlong local_30;
  
  lVar2 = (longlong)(int)this;
  uVar6 = (**(code **)(*IAISettings::instance + 8))();
  uVar7 = (**(code **)(**(int **)(this + 0xd0) + 8))();
  if (uVar7 < uVar6) {
    BotManager::addUnspawnedBot(*(BotManager **)(this + 0xd0),param_1,param_2,param_3,param_4);
    lVar4 = (**(code **)(**(int **)(this + 0xd0) + 8))();
    uVar3 = (**(code **)(**(int **)(this + 0xd0) + 0x14))(*(int **)(this + 0xd0),lVar4 + -1);
    piVar1 = *(int **)(this + param_2 * 4 + 0xa0);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xc))(piVar1,uVar3);
    }
    local_60 = (uint)local_60._1_3_;
    local_50 = 0.0;
    local_4c = 0.0;
    std::__vec_deleter<std::pair<float,float>,std::allocator<std::pair<float,float>>>::push_back
              (lVar2 + 0x3c,&local_50,local_60);
    local_5c = (uint)local_5c._1_3_;
    local_48 = 0.0;
    local_44 = 0.0;
    std::__vec_deleter<std::pair<float,float>,std::allocator<std::pair<float,float>>>::push_back
              (lVar2 + 0x48,&local_48,local_5c);
    local_58 = (uint)local_58._1_3_;
    local_40 = 0.0;
    local_3c = 0.0;
    std::__vec_deleter<std::pair<float,float>,std::allocator<std::pair<float,float>>>::push_back
              (lVar2 + 0x54,&local_40,local_58);
    local_54 = (uint)local_54._1_3_;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              (lVar2 + 0x60,&DAT_00945e84,local_54);
    uVar6 = (**(code **)(**(int **)(this + 0xd0) + 8))();
    if (uVar6 < 8) {
      uVar5 = (**(code **)(**(int **)(this + 0xd0) + 8))();
    }
    else {
      iStack_34 = (**(code **)(**(int **)(this + 0xd0) + 8))();
      iStack_34 = iStack_34 + 1;
      local_38 = 0x43300000;
      uVar6 = (uint)((float)((double)CONCAT44(0x43300000,iStack_34) - 4503599627370496.0) * 0.5);
      local_30 = (longlong)(int)uVar6;
      uVar5 = (ulonglong)uVar6;
    }
    (**(code **)(**(int **)(this + 0xc0) + 0xd4))(*(int **)(this + 0xc0),uVar5);
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}


