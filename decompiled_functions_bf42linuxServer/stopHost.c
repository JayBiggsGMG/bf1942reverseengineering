// Original: stopHost
// Cleaned: stopHost
// Address: 0x0810C9C0


/* dice::matchmaking::HostMatchmaking::stopHost(std::string const&) */

void __thiscall dice::matchmaking::HostMatchmaking::stopHost(HostMatchmaking *this,string *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  bool bVar8;
  uint local_34;
  uint local_30;
  undefined4 *local_2c;
  
  puVar1 = (undefined4 *)**(undefined4 **)(this + 0x10);
  puVar2 = *(undefined4 **)(this + 0x10);
  local_2c = puVar2;
  uVar5 = local_30;
  do {
    if (puVar1 == puVar2) {
      return;
    }
    local_30 = *(uint *)(*(int *)param_1 + -0xc);
    if (local_30 == 0) {
LAB_0810ca2d:
      local_30 = uVar5;
      (**(code **)(**(int **)(puVar1[2] + 0xc) + 0xc))(*(int **)(puVar1[2] + 0xc));
    }
    else {
      iVar3 = puVar1[2];
      local_34 = *(uint *)(*(int *)(iVar3 + 4) + -0xc);
      puVar4 = std::min<unsigned_int>(&local_34,&local_30);
      uVar5 = *puVar4;
      bVar8 = true;
      pcVar6 = *(char **)(iVar3 + 4);
      pcVar7 = *(char **)param_1;
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        bVar8 = *pcVar6 == *pcVar7;
        pcVar6 = pcVar6 + 1;
        pcVar7 = pcVar7 + 1;
      } while (bVar8);
      if ((bVar8) && (uVar5 = local_30, local_34 == local_30)) goto LAB_0810ca2d;
    }
    puVar1 = (undefined4 *)*puVar1;
    uVar5 = local_30;
  } while( true );
}

