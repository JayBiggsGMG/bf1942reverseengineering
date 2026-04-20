/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::createLocalPlayer
 * Entry: 005dd34c
 * Naming: semantic
 */


/* dice::bf::Setup::createLocalPlayer(std::string, int, std::string) */

undefined8 __thiscall
dice::bf::Setup::createLocalPlayer
          (Setup *this,undefined8 param_2,undefined8 param_3,string *param_4)

{
  BFPlayer *pBVar6;
  RenderView *this_00;
  undefined8 uVar1;
  undefined4 *puVar2;
  int iVar3;
  char cVar4;
  double dVar5;
  uint local_80;
  int local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  string asStack_5c [12];
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  
  this_00 = operator_new(0x314);
  if (this_00 == (RenderView *)0x0) {
    uVar1 = 0;
  }
  else {
    ref2::rend::RenderView::RenderView(this_00);
    puVar2 = (undefined4 *)(**(code **)(*ref2::rend::renderer + 0x30))();
    uStack_4c = *puVar2;
    local_50 = 0x43300000;
    dVar5 = (double)(float)((double)CONCAT44(0x43300000,uStack_4c) - 4503599627370496.0);
    iVar3 = (**(code **)(*ref2::rend::renderer + 0x30))(4503599627370496.0);
    uStack_44 = *(undefined4 *)(iVar3 + 4);
    local_48 = 0x43300000;
    (**(code **)(*(int *)this_00 + 0x38))
              ((double)(float)((double)(float)((double)CONCAT44(0x43300000,uStack_44) -
                                              4503599627370496.0) / dVar5),this_00);
    (**(code **)(*(int *)this_00 + 0x30))((double)*(float *)(*(int *)(this + 0x21c) + 0xa0),this_00)
    ;
    (**(code **)(*ref2::rend::renderView + 0x18))();
    (**(code **)(*(int *)this_00 + 0x14))(this_00);
    (**(code **)(*ref2::rend::renderView + 0x2c))();
    (**(code **)(*(int *)this_00 + 0x28))(this_00);
    local_78 = 0.0;
    local_74 = 0.0;
    local_70 = 1.0;
    local_6c = 1.0;
    (**(code **)(*(int *)this_00 + 0xc))(this_00,0.0,0.0,1.0,1.0);
    if (__ZGV__ZZN4dice4ref211BaseVector3IfNS0_13VectorTraits3IfEEE7getZeroEvE4zero == '\0') {
      ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero = 0.0;
      DAT_009751d4 = 0.0;
      DAT_009751d8 = 0.0;
      __ZGV__ZZN4dice4ref211BaseVector3IfNS0_13VectorTraits3IfEEE7getZeroEvE4zero = '\x01';
    }
    local_68 = ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero;
    local_64 = DAT_009751d4;
    local_60 = DAT_009751d8;
    local_7c = (**(code **)(*game + 0x1c))(game,param_2,param_3,this_00,&local_68,0);
    if (local_7c == -1) {
      operator_delete(this_00);
      (**(code **)(*ref2::world::playerManager + 0x24))(ref2::world::playerManager,0);
      uVar1 = 0;
    }
    else {
      (**(code **)(*ref2::world::playerManager + 0x28))();
      iVar3 = (**(code **)(*ref2::world::playerManager + 0x20))();
      if (iVar3 != 0) {
        _pBVar6 = (BFPlayer *)(**(code **)(*ref2::world::playerManager + 0x20))();
        BFPlayer::setIsConnected(_pBVar6,1);
      }
      std::string::string(asStack_5c,param_4);
      cVar4 = ThreadedInput::setPlayerControlMap
                        (*(ThreadedInput **)(this + 0x1a8),asStack_5c,local_7c);
      std::string::~string(asStack_5c);
      if (cVar4 == '\0') {
        (**(code **)(*game + 0x20))(game,local_7c);
        uVar1 = 0;
      }
      else {
        local_80 = (uint)local_80._1_3_;
        std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                  (this + 0x1ac,&local_7c,local_80);
        *(int *)(this + 0xf4) = *(int *)(this + 0x1b0) + -1;
        ThreadedInput::catchUp(*(ThreadedInput **)(this + 0x1a8));
        uVar1 = 1;
      }
    }
  }
  return uVar1;
}


