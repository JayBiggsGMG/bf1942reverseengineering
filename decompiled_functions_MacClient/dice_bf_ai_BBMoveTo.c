/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBMoveTo::BBMoveTo
 * Entry: 006cf3c4
 * Naming: semantic
 */


/* dice::bf::ai::BBMoveTo::BBMoveTo(unsigned char, unsigned char, dice::bf::ai::BBPGotoWaypoint*,
   std::list<unsigned char, std::allocator<unsigned char> >, dice::bf::ai::UrgeCurve*, float*) */

void __thiscall
dice::bf::ai::BBMoveTo::BBMoveTo
          (BBMoveTo *this,BBMoveTo param_1,BBMoveTo param_2,undefined4 param_3,int param_5,
          UrgeCurve *param_6,float *param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  double dVar4;
  ushort local_50 [2];
  undefined1 auStack_4c [4];
  BBMoveTo *local_48 [18];
  
  iVar1 = (**(code **)(*IAISettings::instance + 8))();
  BotBehaviour::BotBehaviour((BotBehaviour *)this,param_7,param_6,iVar1);
  *(undefined ***)this = &PTR__BBMoveTo_00944080;
  for (iVar1 = *(int *)(param_5 + 8); iVar1 != param_5 + 4; iVar1 = *(int *)(iVar1 + 4)) {
    local_50[0] = (ushort)*(byte *)(iVar1 + 8);
    local_48[0] = this + 0x14;
    std::__list_deleter<unsigned_short,std::allocator<unsigned_short>>::insert
              (auStack_4c,this + 0x10,local_48,local_50);
  }
  this[4] = param_1;
  iVar3 = 0;
  dVar4 = 0.0;
  this[5] = param_2;
  *(undefined4 *)(this + 0xc) = param_3;
  *(undefined4 *)(this + 8) = 0;
  for (iVar1 = 0; iVar2 = (**(code **)(*IAISettings::instance + 8))(), iVar1 < iVar2;
      iVar1 = iVar1 + 1) {
    *(float *)(*(int *)(this + 0x1c) + iVar3) = (float)dVar4;
    iVar3 = iVar3 + 4;
  }
  return;
}


