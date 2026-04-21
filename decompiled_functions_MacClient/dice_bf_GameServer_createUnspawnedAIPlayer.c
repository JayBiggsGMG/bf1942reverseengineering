/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::createUnspawnedAIPlayer
 * Entry: 003ed1b8
 * Naming: semantic
 */


/* dice::bf::GameServer::createUnspawnedAIPlayer(std::string const&, int) */

undefined8 __thiscall
dice::bf::GameServer::createUnspawnedAIPlayer(GameServer *this,string *param_1,int param_2)

{
  RenderView *this_00;
  undefined8 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  double dVar5;
  float local_50;
  float local_4c;
  float local_48;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  
  this_00 = operator_new(0x314);
  if (this_00 == (RenderView *)0x0) {
    uVar1 = 0xffffffffffffffff;
  }
  else {
    ref2::rend::RenderView::RenderView(this_00);
    puVar2 = (undefined4 *)(**(code **)(*ref2::rend::renderer + 0x30))();
    uStack_3c = *puVar2;
    local_40 = 0x43300000;
    dVar5 = (double)(float)((double)CONCAT44(0x43300000,uStack_3c) - 4503599627370496.0);
    iVar3 = (**(code **)(*ref2::rend::renderer + 0x30))(4503599627370496.0);
    uStack_34 = *(undefined4 *)(iVar3 + 4);
    local_38 = 0x43300000;
    (**(code **)(*(int *)this_00 + 0x38))
              ((double)(float)((double)(float)((double)CONCAT44(0x43300000,uStack_34) -
                                              4503599627370496.0) / dVar5),this_00);
    (**(code **)(*ai::IAISettings::instance + 0x28))();
    (**(code **)(*(int *)this_00 + 0x30))(this_00);
    (**(code **)(*ref2::rend::renderView + 0x18))();
    (**(code **)(*(int *)this_00 + 0x14))(this_00);
    (**(code **)(*ref2::rend::renderView + 0x2c))();
    (**(code **)(*(int *)this_00 + 0x28))(this_00);
    (**(code **)(*(int *)this_00 + 0xc))(this_00,0.0,0.0,1.0,1.0);
    local_50 = 0.0;
    local_4c = 0.0;
    local_48 = 0.0;
    uVar1 = (**(code **)(*(int *)this + 0x1c))(this,param_1,param_2,this_00,&local_50,1);
    piVar4 = (int *)getPlayer((int)this);
    (**(code **)(*piVar4 + 0x50))(piVar4,1);
  }
  return uVar1;
}


