// Original: addUnspawnedBot
// Cleaned: addUnspawnedBot
// Address: 0x0847F1D0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::AIMain::addUnspawnedBot(dice::ref2::world::IPlayer*, int,
   dice::bf::ai::BotMoralAdmin*, float*) */

undefined4 __thiscall
dice::bf::ai::AIMain::addUnspawnedBot
          (AIMain *this,IPlayer *param_1,int param_2,BotMoralAdmin *param_3,float *param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 extraout_ECX;
  undefined4 uVar8;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  uVar3 = (**(code **)(*(int *)(*(int *)(this + 200) + 4) + 0x70))(*(int *)(this + 200) + 4);
  uVar4 = (**(code **)(*IAISettings::instance + 8))(IAISettings::instance);
  uVar8 = 0;
  if (uVar3 < uVar4) {
    BotManager::addUnspawnedBot(*(BotManager **)(this + 200),param_1,param_2,param_3,param_4);
    piVar1 = *(int **)(this + 200);
    iVar7 = *piVar1;
    iVar5 = (**(code **)(piVar1[1] + 0x70))(piVar1 + 1);
    uVar6 = (**(code **)(iVar7 + 0x14))(*(undefined4 *)(this + 200),iVar5 + -1);
    uVar8 = 0;
    if (*(int **)(this + param_2 * 4 + 0x98) != (int *)0x0) {
      uVar8 = (**(code **)(**(int **)(this + param_2 * 4 + 0x98) + 0xc))
                        (*(undefined4 *)(this + param_2 * 4 + 0x98),uVar6,extraout_ECX,extraout_ECX)
      ;
    }
    local_24 = 0;
    local_1c = 0;
    local_20 = 0;
    puVar2 = *(undefined4 **)(this + 0x40);
    local_18 = local_1c;
    if (puVar2 == *(undefined4 **)(this + 0x44)) {
      iVar7 = std::vector<std::pair<float,float>,std::allocator<std::pair<float,float>>>::
              _M_insert_aux((vector<std::pair<float,float>,std::allocator<std::pair<float,float>>> *
                            )(this + 0x3c),*(undefined4 *)(this + 0x40),&local_1c,uVar8);
    }
    else {
      iVar7 = 0;
      if (puVar2 != (undefined4 *)0x0) {
        puVar2[1] = 0;
        *puVar2 = 0;
        iVar7 = *(int *)(this + 0x40);
      }
      iVar7 = iVar7 + 8;
      *(int *)(this + 0x40) = iVar7;
    }
    local_34 = 0;
    local_2c = 0;
    local_30 = 0;
    puVar2 = *(undefined4 **)(this + 0x4c);
    local_28 = local_2c;
    if (puVar2 == *(undefined4 **)(this + 0x50)) {
      iVar7 = std::vector<std::pair<float,float>,std::allocator<std::pair<float,float>>>::
              _M_insert_aux((vector<std::pair<float,float>,std::allocator<std::pair<float,float>>> *
                            )(this + 0x48),*(undefined4 *)(this + 0x4c),&local_2c,iVar7);
    }
    else {
      iVar7 = 0;
      if (puVar2 != (undefined4 *)0x0) {
        puVar2[1] = 0;
        *puVar2 = 0;
        iVar7 = *(int *)(this + 0x4c);
      }
      iVar7 = iVar7 + 8;
      *(int *)(this + 0x4c) = iVar7;
    }
    local_44 = 0;
    local_3c = 0;
    local_40 = 0;
    puVar2 = *(undefined4 **)(this + 0x58);
    local_38 = local_3c;
    if (puVar2 == *(undefined4 **)(this + 0x5c)) {
      std::vector<std::pair<float,float>,std::allocator<std::pair<float,float>>>::_M_insert_aux
                ((vector<std::pair<float,float>,std::allocator<std::pair<float,float>>> *)
                 (this + 0x54),*(undefined4 *)(this + 0x58),&local_3c,iVar7);
    }
    else {
      iVar7 = 0;
      if (puVar2 != (undefined4 *)0x0) {
        puVar2[1] = 0;
        *puVar2 = 0;
        iVar7 = *(int *)(this + 0x58);
      }
      *(int *)(this + 0x58) = iVar7 + 8;
    }
    local_48 = 0;
    puVar2 = *(undefined4 **)(this + 100);
    if (puVar2 == *(undefined4 **)(this + 0x68)) {
      std::vector<float,std::allocator<float>>::_M_insert_aux
                ((vector<float,std::allocator<float>> *)(this + 0x60),*(undefined4 *)(this + 100),
                 &local_48,param_2);
    }
    else {
      iVar7 = 0;
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = 0;
        iVar7 = *(int *)(this + 100);
      }
      *(int *)(this + 100) = iVar7 + 4;
    }
    iVar7 = **(int **)(this + 0xb8);
    uVar3 = (**(code **)(*(int *)(*(int *)(this + 200) + 4) + 0x70))(*(int *)(this + 200) + 4);
    if (uVar3 < 8) {
      iVar5 = (**(code **)(*(int *)(*(int *)(this + 200) + 4) + 0x70))
                        (*(int *)(this + 200) + 4,param_2);
    }
    else {
      iVar5 = (**(code **)(*(int *)(*(int *)(this + 200) + 4) + 0x70))
                        (*(int *)(this + 200) + 4,param_2);
      iVar5 = (int)ROUND((float)(iVar5 + 1) * _DAT_086648e8);
    }
    (**(code **)(iVar7 + 0xd4))(*(undefined4 *)(this + 0xb8),iVar5);
    uVar8 = 1;
  }
  return uVar8;
}

