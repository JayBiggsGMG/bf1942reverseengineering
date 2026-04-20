// Original: createAIPlayer
// Cleaned: createAIPlayer
// Address: 0x081414B0


/* dice::bf::GameServer::createAIPlayer(std::string const&, int, dice::bf::KitType, dice::ref2::Pos3
   const&) */

int __thiscall
dice::bf::GameServer::createAIPlayer
          (GameServer *this,undefined4 param_1,int param_2,int param_4,undefined4 param_5)

{
  RenderView *this_00;
  int iVar1;
  int *piVar2;
  int iVar3;
  longdouble lVar4;
  
  this_00 = operator_new(0x314);
  ref2::rend::RenderView::RenderView(this_00);
  iVar1 = -1;
  if (this_00 != (RenderView *)0x0) {
    (**(code **)(*(int *)this_00 + 0x38))(this_00,0x3f400000,0xffffffff,0xffffffff);
    lVar4 = (longdouble)(**(code **)(*ai::IAISettings::instance + 0x28))(ai::IAISettings::instance);
    (**(code **)(*(int *)this_00 + 0x30))(this_00,(float)lVar4);
    iVar1 = *(int *)this_00;
    lVar4 = (longdouble)(**(code **)(*ref2::rend::renderView + 0x18))(ref2::rend::renderView);
    (**(code **)(iVar1 + 0x14))(this_00,(float)lVar4);
    iVar1 = *(int *)this_00;
    lVar4 = (longdouble)(**(code **)(*ref2::rend::renderView + 0x2c))(ref2::rend::renderView);
    (**(code **)(iVar1 + 0x28))(this_00,(float)lVar4);
    (**(code **)(*(int *)this_00 + 0xc))(this_00,0,0,0x3f800000,0x3f800000);
    iVar1 = (**(code **)(*(int *)this + 0x1c))(this,param_1,param_2,this_00,param_5,1);
    piVar2 = (int *)getPlayer(this,iVar1);
    piVar2[0x20] = param_4;
    iVar3 = ai::BotSpawner::findSuitableSpawnGroup(param_2);
    piVar2[0x24] = iVar3;
    (**(code **)(*piVar2 + 0x50))(piVar2,1);
  }
  return iVar1;
}

