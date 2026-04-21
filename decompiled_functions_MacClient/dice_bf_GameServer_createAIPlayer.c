/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::createAIPlayer
 * Entry: 003ecf90
 * Naming: semantic
 */


/* dice::bf::GameServer::createAIPlayer(std::string const&, int, dice::bf::KitType, dice::ref2::Pos3
   const&) */

undefined8 __thiscall
dice::bf::GameServer::createAIPlayer
          (GameServer *this,undefined8 param_2,undefined8 param_3,int param_4,undefined8 param_5)

{
  RenderView *this_00;
  undefined8 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  double dVar5;
  
  this_00 = operator_new(0x314);
  if (this_00 == (RenderView *)0x0) {
    uVar1 = 0xffffffffffffffff;
  }
  else {
    ref2::rend::RenderView::RenderView(this_00);
    puVar2 = (undefined4 *)(**(code **)(*ref2::rend::renderer + 0x30))();
    dVar5 = (double)(float)((double)CONCAT44(0x43300000,*puVar2) - 4503599627370496.0);
    iVar3 = (**(code **)(*ref2::rend::renderer + 0x30))(4503599627370496.0);
    (**(code **)(*(int *)this_00 + 0x38))
              ((double)(float)((double)(float)((double)CONCAT44(0x43300000,
                                                                *(undefined4 *)(iVar3 + 4)) -
                                              4503599627370496.0) / dVar5),this_00);
    (**(code **)(*ai::IAISettings::instance + 0x28))();
    (**(code **)(*(int *)this_00 + 0x30))(this_00);
    (**(code **)(*ref2::rend::renderView + 0x18))();
    (**(code **)(*(int *)this_00 + 0x14))(this_00);
    (**(code **)(*ref2::rend::renderView + 0x2c))();
    (**(code **)(*(int *)this_00 + 0x28))(this_00);
    (**(code **)(*(int *)this_00 + 0xc))(this_00,0,0,0x3f800000,0x3f800000);
    uVar1 = (**(code **)(*(int *)this + 0x1c))(this,param_2,param_3,this_00,param_5,1);
    piVar4 = (int *)getPlayer((int)this);
    piVar4[0x24] = param_4;
    iVar3 = ai::BotSpawner::findSuitableSpawnGroup((int)param_3);
    piVar4[0x28] = iVar3;
    (**(code **)(*piVar4 + 0x50))(piVar4,1);
  }
  return uVar1;
}


