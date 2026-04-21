// Original: startHost
// Cleaned: startHost
// Address: 0x0810C920


/* dice::matchmaking::HostMatchmaking::startHost(std::string const&) */

void __thiscall dice::matchmaking::HostMatchmaking::startHost(HostMatchmaking *this,string *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint *puVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  bool bVar7;
  uint local_34;
  uint local_30;
  undefined4 *local_2c;
  
  puVar1 = (undefined4 *)**(undefined4 **)(this + 0x10);
  puVar2 = *(undefined4 **)(this + 0x10);
  local_2c = puVar2;
  do {
    if (puVar1 == puVar2) {
      return;
    }
    if (*(int *)(*(char **)param_1 + -0xc) == 0) {
LAB_0810c98d:
      (**(code **)(**(int **)(puVar1[2] + 0xc) + 8))(*(int **)(puVar1[2] + 0xc));
    }
    else {
      local_30 = *(uint *)(*(int *)(puVar1[2] + 4) + -0xc);
      local_34 = *(uint *)(*(int *)param_1 + -0xc);
      puVar3 = &local_34;
      if (local_30 <= local_34) {
        puVar3 = &local_30;
      }
      uVar4 = *puVar3;
      bVar7 = true;
      pcVar5 = *(char **)(puVar1[2] + 4);
      pcVar6 = *(char **)param_1;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        bVar7 = *pcVar5 == *pcVar6;
        pcVar5 = pcVar5 + 1;
        pcVar6 = pcVar6 + 1;
      } while (bVar7);
      if ((bVar7) && (local_30 == local_34)) goto LAB_0810c98d;
    }
    puVar1 = (undefined4 *)*puVar1;
  } while( true );
}

