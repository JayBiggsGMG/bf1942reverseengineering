// Original: disconnectUser
// Cleaned: disconnectUser
// Address: 0x0810C8B0


/* dice::matchmaking::HostMatchmaking::disconnectUser(int) */

void __thiscall
dice::matchmaking::HostMatchmaking::disconnectUser(HostMatchmaking *this,int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  char cVar4;
  undefined4 extraout_ECX;
  
  puVar2 = *(undefined4 **)(this + 0x10);
  for (puVar1 = (undefined4 *)**(undefined4 **)(this + 0x10); puVar1 != puVar2;
      puVar1 = (undefined4 *)*puVar1) {
    piVar3 = *(int **)(puVar1[2] + 0xc);
    cVar4 = (**(code **)(*piVar3 + 0x1c))(piVar3);
    if (cVar4 != '\0') {
      (**(code **)(*piVar3 + 0x18))(piVar3,param_1,extraout_ECX,extraout_ECX);
    }
  }
  return;
}

