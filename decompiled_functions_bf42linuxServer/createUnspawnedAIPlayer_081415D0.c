// Original: createUnspawnedAIPlayer
// Cleaned: createUnspawnedAIPlayer
// Address: 0x081415D0


/* dice::bf::GameServer::createUnspawnedAIPlayer(std::string const&, int) */

int __thiscall
dice::bf::GameServer::createUnspawnedAIPlayer(GameServer *this,string *param_1,int param_2)

{
  RenderView *this_00;
  int iVar1;
  int *piVar2;
  longdouble lVar3;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  this_00 = operator_new(0x314);
  ref2::rend::RenderView::RenderView(this_00);
  iVar1 = -1;
  if (this_00 != (RenderView *)0x0) {
    (**(code **)(*(int *)this_00 + 0x38))(this_00,0x3f400000,0xffffffff,0xffffffff);
    lVar3 = (longdouble)(**(code **)(*ai::IAISettings::instance + 0x28))(ai::IAISettings::instance);
    (**(code **)(*(int *)this_00 + 0x30))(this_00,(float)lVar3);
    iVar1 = *(int *)this_00;
    lVar3 = (longdouble)(**(code **)(*ref2::rend::renderView + 0x18))(ref2::rend::renderView);
    (**(code **)(iVar1 + 0x14))(this_00,(float)lVar3);
    iVar1 = *(int *)this_00;
    lVar3 = (longdouble)(**(code **)(*ref2::rend::renderView + 0x2c))(ref2::rend::renderView);
    (**(code **)(iVar1 + 0x28))(this_00,(float)lVar3);
    local_2c = 0;
    local_28 = 0;
    local_24 = 0x3f800000;
    local_20 = 0x3f800000;
    (**(code **)(*(int *)this_00 + 0xc))(this_00,0,0,0x3f800000,0x3f800000);
    local_2c = 0;
    local_28 = 0;
    local_24 = 0;
    iVar1 = (**(code **)(*(int *)this + 0x1c))(this,param_1,param_2,this_00,&local_2c,1);
    piVar2 = (int *)getPlayer(this,iVar1);
    (**(code **)(*piVar2 + 0x50))(piVar2,1);
  }
  return iVar1;
}

