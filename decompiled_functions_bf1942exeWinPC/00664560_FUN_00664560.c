// Function: FUN_00664560
// Address: 00664560


void __fastcall FUN_00664560(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  if (*(int *)(param_1 + 0x90008) == 0) {
    FUN_006039c0();
    if (((DAT_009c92cc != 2) || (DAT_009c92dc != 0)) || (DAT_009c92ec != 0)) {
      DAT_009c92cc = 2;
      DAT_009c92dc = 0;
      DAT_009c92ec = 0;
      (**(code **)(*DAT_009c0184 + 0xfc))(DAT_009c0184,0,1,2);
      (**(code **)(*DAT_009c0184 + 0xfc))(DAT_009c0184,0,2,0);
      (**(code **)(*DAT_009c0184 + 0xfc))(DAT_009c0184,0,3,0);
    }
    if (((DAT_009c92d0 != 1) || (DAT_009c92e0 != 2)) || (DAT_009c92f0 != 0)) {
      DAT_009c92d0 = 1;
      DAT_009c92e0 = 2;
      DAT_009c92f0 = 0;
      (**(code **)(*DAT_009c0184 + 0xfc))(DAT_009c0184,1,1,1);
      (**(code **)(*DAT_009c0184 + 0xfc))(DAT_009c0184,1,2,2);
      (**(code **)(*DAT_009c0184 + 0xfc))(DAT_009c0184,1,3,0);
    }
  }
  else {
    iVar2 = *(int *)(param_1 + 0x90024);
    if (((DAT_009c935c != iVar2) || (DAT_009c9360 != iVar2)) || (DAT_009c9364 != 0)) {
      DAT_009c9364 = 0;
      DAT_009c935c = iVar2;
      DAT_009c9360 = iVar2;
      (**(code **)(*DAT_009c0184 + 0xfc))(DAT_009c0184,0,0x11,iVar2);
      (**(code **)(*DAT_009c0184 + 0xfc))(DAT_009c0184,0,0x10,iVar2);
      (**(code **)(*DAT_009c0184 + 0xfc))(DAT_009c0184,0,0x12,0);
    }
    if (*(int *)(*(int *)(param_1 + 0x90008) + 0x24) == 0) {
      FUN_006644c0();
    }
    FUN_006039c0();
    if (*(char *)(*(int *)(param_1 + 0x90008) + 0x5e) == '\0') {
      if (((DAT_009c92cc != 4) || (DAT_009c92dc != 2)) || (DAT_009c92ec != 0)) {
        DAT_009c92cc = 4;
        DAT_009c92dc = 2;
        DAT_009c92ec = 0;
        (**(code **)(*DAT_009c0184 + 0xfc))(DAT_009c0184,0,1,4);
        (**(code **)(*DAT_009c0184 + 0xfc))(DAT_009c0184,0,2,2);
        (**(code **)(*DAT_009c0184 + 0xfc))(DAT_009c0184,0,3,0);
      }
      if (((DAT_009c92d0 != 1) || (DAT_009c92e0 != 2)) || (DAT_009c92f0 != 0)) {
        DAT_009c92d0 = 1;
        DAT_009c92e0 = 2;
        DAT_009c92f0 = 0;
        (**(code **)(*DAT_009c0184 + 0xfc))(DAT_009c0184,1,1,1);
        (**(code **)(*DAT_009c0184 + 0xfc))(DAT_009c0184,1,2,2);
        (**(code **)(*DAT_009c0184 + 0xfc))(DAT_009c0184,1,3,0);
      }
    }
    else {
      if (DAT_009c92a8 != -1) {
        DAT_009c92a8 = -1;
        (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,0x3c,0xffffffff);
      }
      if (((DAT_009c92cc != 7) || (DAT_009c92dc != 2)) || (DAT_009c92ec != 3)) {
        DAT_009c92cc = 7;
        DAT_009c92dc = 2;
        DAT_009c92ec = 3;
        (**(code **)(*DAT_009c0184 + 0xfc))(DAT_009c0184,0,1,7);
        (**(code **)(*DAT_009c0184 + 0xfc))(DAT_009c0184,0,2,2);
        (**(code **)(*DAT_009c0184 + 0xfc))(DAT_009c0184,0,3,3);
      }
      if (((DAT_009c92d0 != 4) || (DAT_009c92e0 != 1)) || (DAT_009c92f0 != 0)) {
        DAT_009c92d0 = 4;
        DAT_009c92e0 = 1;
        DAT_009c92f0 = 0;
        (**(code **)(*DAT_009c0184 + 0xfc))(DAT_009c0184,1,1,4);
        (**(code **)(*DAT_009c0184 + 0xfc))(DAT_009c0184,1,2,1);
        (**(code **)(*DAT_009c0184 + 0xfc))(DAT_009c0184,1,3,0);
      }
    }
  }
  cVar1 = *(char *)(param_1 + 0x9000c);
  if (DAT_009c8ef8 != cVar1) {
    DAT_009c8ef8 = cVar1;
    (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,0x1b,cVar1);
  }
  if (*(char *)(param_1 + 0x9000c) != '\0') {
    iVar2 = FUN_006640e0(*(undefined4 *)(param_1 + 0x90014));
    iVar3 = FUN_006640e0(*(undefined4 *)(param_1 + 0x90010));
    if ((DAT_009c8efc != iVar3) || (DAT_009c8f00 != iVar2)) {
      DAT_009c8efc = iVar3;
      DAT_009c8f00 = iVar2;
      (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,0x13,iVar3);
      (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,0x14,iVar2);
    }
  }
  if (*(int *)(param_1 + 0x90018) != -1) {
    if (DAT_009c8eec != '\x01') {
      DAT_009c8eec = '\x01';
      (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,0xf,1);
    }
    iVar2 = FUN_00664180(*(undefined4 *)(param_1 + 0x90018));
    if (DAT_009c8ef0 != iVar2) {
      DAT_009c8ef0 = iVar2;
      (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,0x19,iVar2);
    }
    uVar4 = (uint)*(byte *)(param_1 + 0x90020);
    if (DAT_009c8ef4 != uVar4) {
      DAT_009c8ef4 = uVar4;
      (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,0x18,uVar4);
    }
  }
  if (*(int *)(param_1 + 0x9001c) == -1) {
    if (DAT_009c8f10 != '\0') {
      DAT_009c8f10 = '\0';
      (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,0xe,0);
    }
    if (DAT_009c8f0c != 8) {
      DAT_009c8f0c = 8;
      (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,0x17,8);
    }
  }
  else {
    if (DAT_009c8f10 != '\x01') {
      DAT_009c8f10 = '\x01';
      (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,0xe,1);
    }
    if (DAT_009c8f18 != 1) {
      DAT_009c8f18 = 1;
      (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,7,1);
    }
    iVar2 = FUN_00664180(*(undefined4 *)(param_1 + 0x9001c));
    if (DAT_009c8f0c != iVar2) {
      DAT_009c8f0c = iVar2;
      (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,0x17,iVar2);
      return;
    }
  }
  return;
}


