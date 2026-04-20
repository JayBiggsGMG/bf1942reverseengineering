/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIMain::playSoundEffects
 * Entry: 00735a00
 * Naming: semantic
 */


/* dice::bf::ai::AIMain::playSoundEffects(double const&) */

void __thiscall dice::bf::ai::AIMain::playSoundEffects(AIMain *this,double *param_1)

{
  int iVar1;
  longlong lVar2;
  undefined8 uVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  undefined1 auStack_60 [4];
  int local_5c;
  undefined1 auStack_58 [4];
  undefined4 local_54;
  AIMain *local_50;
  float local_4c;
  float local_48;
  float local_44;
  
  lVar2 = (longlong)(int)this;
  dVar4 = (double)(**(code **)(*(int *)this + 0x10))();
  dVar6 = 0.0;
  dVar4 = *param_1 + dVar4;
  dVar7 = 1.0;
  do {
    if (*(int *)(this + 0xd8) == 0) break;
    iVar1 = *(int *)(this + 0xe0);
    local_5c = iVar1;
    std::
    __list_deleter<dice::bf::ai::AIMain::SoundEffect,std::allocator<dice::bf::ai::AIMain::SoundEffect>>
    ::erase(auStack_60,lVar2 + 0xd8,&local_5c);
    local_4c = (float)dVar6;
    local_48 = (float)dVar7;
    local_44 = (float)dVar6;
    uVar3 = (**(code **)(*ref2::world::materialManager + 0x50))
                      (dVar7,ref2::world::materialManager,*(undefined4 *)(iVar1 + 0x14),
                       *(undefined4 *)(iVar1 + 0x18));
    (**(code **)(*game + 100))
              (game,*(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 0xc),
               *(undefined4 *)(iVar1 + 0x10),uVar3,local_4c,local_48,local_44);
    dVar5 = (double)(**(code **)(*(int *)this + 0x10))(lVar2);
  } while (dVar5 <= dVar4);
  local_50 = this + 0xdc;
  local_54 = *(undefined4 *)(this + 0xe0);
  std::
  __list_deleter<dice::bf::ai::AIMain::SoundEffect,std::allocator<dice::bf::ai::AIMain::SoundEffect>>
  ::erase(auStack_58,lVar2 + 0xd8,&local_54,&local_50);
  return;
}


