// Original: PB_getPlayerInfo
// Cleaned: PB::getPlayerInfo
// Address: 0x080DF450


undefined4 PB_getPlayerInfo(undefined4 param_1,char *param_2)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  char *__src;
  allocator *extraout_ECX;
  allocator *paVar5;
  allocator *extraout_ECX_00;
  allocator *extraout_ECX_01;
  undefined4 uVar6;
  int **ppiVar7;
  int *piStack_170;
  undefined1 auStack_16c [8];
  int *local_164;
  int *local_160;
  char *local_15c [83];
  
  uVar6 = dice::bf::IID_IGameServer;
  param_2[0x42] = '\0';
  piVar3 = (int *)(**(code **)(*dice::bf::game + 8))(dice::bf::game,uVar6);
  uVar6 = 0;
  if (piVar3 != (int *)0x0) {
    if ((dice::ref2::world::playerManager == (int *)0x0) || (dice::bf::game == (int *)0x0)) {
      uVar6 = 0;
    }
    else {
      piStack_170 = dice::bf::game;
      local_160 = (int *)(**(code **)(*dice::ref2::world::playerManager + 0x18))
                                   (dice::ref2::world::playerManager,param_1,dice::bf::game);
      local_164 = (int *)(**(code **)(*dice::ref2::world::playerManager + 0x20))
                                   (dice::ref2::world::playerManager);
      uVar6 = 0;
      if (local_160 != (int *)0x0) {
        if (local_164 != local_160) {
          piStack_170 = local_160;
          cVar2 = (**(code **)(*piVar3 + 0x340))(piVar3,param_1,local_160);
          if (cVar2 == '\0') {
            return 0;
          }
        }
        piVar4 = (int *)(**(code **)(*local_160 + 0x1c))(local_160);
        *(char *)(*piVar4 + *(int *)(*piVar4 + -0xc)) = std::string::_Rep::_S_terminal;
        strncpy(param_2,(char *)*piVar4,0x20);
        param_2[0x20] = '\0';
        if ((char)dice::bf::setup[0xaa] == '\0') {
          param_2[0x21] = '\0';
          paVar5 = extraout_ECX;
        }
        else {
          piStack_170 = dice::bf::setup;
          __src = (char *)gcd_getkeyhash(0x21d,param_1,dice::bf::setup);
          strcpy(param_2 + 0x21,__src);
          paVar5 = extraout_ECX_01;
        }
        ppiVar7 = (int **)auStack_16c;
        if (local_164 == local_160) {
          builtin_strncpy(param_2 + 0x42,"localhost",10);
        }
        else {
          ppiVar7 = (int **)auStack_16c;
          if (piVar3 != (int *)0x0) {
            piStack_170 = local_160;
            (**(code **)(*piVar3 + 0x334))(local_15c,piVar3,param_1);
            local_15c[0][*(int *)(local_15c[0] + -0xc)] = std::string::_Rep::_S_terminal;
            strncpy(param_2 + 0x42,local_15c[0],0x20);
            paVar5 = (allocator *)(local_15c[0] + -0xc);
            LOCK();
            piVar3 = (int *)(local_15c[0] + -4);
            iVar1 = *piVar3;
            *piVar3 = *piVar3 + -1;
            UNLOCK();
            if (iVar1 < 1) {
              std::string::_Rep::_M_destroy(paVar5);
              paVar5 = extraout_ECX_00;
            }
            ppiVar7 = &piStack_170;
            param_2[0x62] = '\0';
          }
        }
        *(allocator **)((int)ppiVar7 + -4) = paVar5;
        *(int *)((int)ppiVar7 + -8) = local_160[0x1f];
        *(char **)((int)ppiVar7 + -0xc) = "team=%d";
        *(char **)((int)ppiVar7 + -0x10) = param_2 + 0x68;
        *(undefined4 *)((int)ppiVar7 + -0x14) = 0x80df5c9;
        sprintf(*(char **)((int)ppiVar7 + -0x10),*(char **)((int)ppiVar7 + -0xc));
        uVar6 = 1;
      }
    }
  }
  return uVar6;
}

