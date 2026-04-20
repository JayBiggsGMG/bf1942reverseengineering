/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBFire3d::BBFire3d
 * Entry: 006c3424
 * Naming: semantic
 */


/* dice::bf::ai::BBFire3d::BBFire3d(unsigned char, unsigned char, dice::bf::ai::BBPFire*,
   std::list<unsigned char, std::allocator<unsigned char> >, dice::bf::ai::UrgeCurve*, float*) */

void __thiscall
dice::bf::ai::BBFire3d::BBFire3d
          (BBFire3d *this,BBFire3d param_1,BBFire3d param_2,BBPFire *param_3,int param_5,
          UrgeCurve *param_6,float *param_7)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  double dVar5;
  ushort local_50 [2];
  undefined1 auStack_4c [4];
  BBFire3d *local_48 [18];
  
  iVar1 = (**(code **)(*IAISettings::instance + 8))();
  BotBehaviour::BotBehaviour((BotBehaviour *)this,param_7,param_6,iVar1);
  *(undefined ***)this = &PTR__BBFire3d_00943e6c;
  *(float *)(this + 0x34) = 0.0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(BBFire3d **)(this + 0x40) = this + 0x3c;
  for (iVar1 = *(int *)(param_5 + 8); iVar1 != param_5 + 4; iVar1 = *(int *)(iVar1 + 4)) {
    local_50[0] = (ushort)*(byte *)(iVar1 + 8);
    local_48[0] = this + 0x14;
    std::__list_deleter<unsigned_short,std::allocator<unsigned_short>>::insert
              (auStack_4c,this + 0x10,local_48,local_50);
  }
  this[4] = param_1;
  this[5] = param_2;
  *(BBPFire **)(this + 0xc) = param_3;
  iVar1 = (**(code **)(*IAISettings::instance + 8))();
  pvVar2 = operator_new__(iVar1 << 2);
  *(void **)(this + 8) = pvVar2;
  iVar1 = (**(code **)(*IAISettings::instance + 8))();
  pvVar2 = operator_new__(iVar1 << 2);
  *(void **)(this + 0x30) = pvVar2;
  dVar5 = 0.0;
  iVar4 = 0;
  for (iVar1 = 0; iVar3 = (**(code **)(*IAISettings::instance + 8))(), iVar1 < iVar3;
      iVar1 = iVar1 + 1) {
    *(float *)(*(int *)(this + 0x1c) + iVar4) = (float)dVar5;
    *(undefined4 *)(*(int *)(this + 0x30) + iVar4) = 0xffffffff;
    *(undefined4 *)(*(int *)(this + 8) + iVar4) = 0xffffffff;
    iVar4 = iVar4 + 4;
  }
  BBPFire::setUrgencyGenerator(param_3,(BotBehaviour *)this);
  return;
}


