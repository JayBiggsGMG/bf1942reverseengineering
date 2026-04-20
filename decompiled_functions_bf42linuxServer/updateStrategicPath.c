// Original: updateStrategicPath
// Cleaned: updateStrategicPath
// Address: 0x0852DED0


/* dice::bf::ai::BotMain::updateStrategicPath(bool&, bool&) */

undefined4 __thiscall
dice::bf::ai::BotMain::updateStrategicPath(BotMain *this,bool *param_1,bool *param_2)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  
  piVar2 = IAIPathfinding::instance;
  uVar5 = *(uint *)(this + 0x90) & 0xffff;
  if ((uVar5 == 0) ||
     (iVar4 = *informationManager + uVar5 * 8,
     (uint)*(ushort *)(iVar4 + -2) != *(uint *)(this + 0x90) >> 0x10)) {
    iVar4 = 0;
  }
  else {
    iVar4 = *(int *)(iVar4 + -8);
  }
  iVar6 = 0;
  if (iVar4 != -0x24) {
    iVar6 = *(int *)(iVar4 + 0x2c);
  }
  uVar7 = 1;
  if (*(int *)(this + 0x184) == -1) {
    piVar1 = *(int **)(*(int *)(iVar6 + 4) + 0x20);
    iVar4 = (**(code **)(*piVar1 + 0x98))(piVar1,2,this,this);
    cVar3 = (**(code **)(*piVar2 + 0x6c))
                      (piVar2,*(undefined4 *)(*(int *)(iVar4 + 0x14) + 4),
                       *(int *)(this + 0x144) + 0x1c,*(int *)(this + 0x144) + 0x28);
    if (cVar3 != '\0') {
      *(undefined4 *)(*(int *)(this + 0x144) + 0xc) = 1;
      return 1;
    }
    cVar3 = (**(code **)(*piVar2 + 0x5c))(piVar2,this + 0x184,this,this);
    if (cVar3 == '\0') {
      *param_2 = true;
      return 1;
    }
    uVar7 = 0;
  }
  piVar1 = *(int **)(*(int *)(iVar6 + 4) + 0x20);
  iVar4 = (**(code **)(*piVar1 + 0x98))(piVar1,2,iVar6,iVar6);
  cVar3 = (**(code **)(*piVar2 + 0x68))
                    (piVar2,*(undefined4 *)(this + 0x184),
                     *(undefined4 *)(*(int *)(iVar4 + 0x14) + 4),*(int *)(this + 0x144) + 0x1c,
                     *(int *)(this + 0x144) + 0x28,0x3c23d70a,*(int *)(this + 0x144) + 0x48,
                     *(undefined4 *)(this + 0x144),param_1,uVar7);
  if (cVar3 != '\0') {
    if (*param_1 == false) {
      (**(code **)(*piVar2 + 0x60))(piVar2,this + 0x184,param_1,param_1);
      iVar4 = *(int *)(this + 0x144);
      *(undefined4 *)(this + 0x184) = 0xffffffff;
      if (*(int *)(iVar4 + 0x88) != *(int *)(iVar4 + 0x78)) {
        if (*(int *)(iVar4 + 0x78) == *(int *)(iVar4 + 0x80) + -0xc) {
          std::deque<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>::_M_pop_front_aux
                    ((deque<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>> *)
                     (iVar4 + 0x70));
          iVar4 = *(int *)(this + 0x144);
        }
        else {
          *(int *)(iVar4 + 0x78) = *(int *)(iVar4 + 0x78) + 0xc;
          iVar4 = *(int *)(this + 0x144);
        }
      }
      if ((*(int *)(iVar4 + 0x88) - *(int *)(iVar4 + 0x8c) >> 2) * -0x55555555 + -0x2a +
          (*(int *)(iVar4 + 0x94) - *(int *)(iVar4 + 0x84) >> 2) * 0x2a +
          (*(int *)(iVar4 + 0x80) - *(int *)(iVar4 + 0x78) >> 2) * -0x55555555 == 1) {
        if (*(int *)(iVar4 + 0x78) == *(int *)(iVar4 + 0x80) + -0xc) {
          std::deque<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>::_M_pop_front_aux
                    ((deque<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>> *)
                     (iVar4 + 0x70));
          iVar4 = *(int *)(this + 0x144);
        }
        else {
          *(int *)(iVar4 + 0x78) = *(int *)(iVar4 + 0x78) + 0xc;
          iVar4 = *(int *)(this + 0x144);
        }
      }
      *(undefined4 *)(iVar4 + 0xc) = 1;
    }
    return 1;
  }
  iVar4 = *(int *)(this + 0x144);
  *(undefined4 *)(iVar4 + 0xc) = 3;
  (**(code **)(*piVar2 + 0x60))(piVar2,this + 0x184,iVar4,iVar4);
  *(undefined4 *)(this + 0x184) = 0xffffffff;
  return 0;
}

