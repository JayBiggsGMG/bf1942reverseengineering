/*
 * Program: Battlefield 1942
 * Function: dice::network::SocketManager::sleep
 * Entry: 00273a38
 * Naming: semantic
 */


/* dice::network::SocketManager::sleep(std::vector<dice::network::ISocket*,
   std::allocator<dice::network::ISocket*> >&, float) */

void dice::network::SocketManager::sleep(vector *param_1,float param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *in_r4;
  int *piVar4;
  int iVar5;
  uint auStack_90 [36];
  
  iVar5 = 0;
  _bzero(auStack_90,0x80);
  for (piVar4 = (int *)*in_r4; piVar4 != (int *)(*in_r4 + in_r4[1] * 4); piVar4 = piVar4 + 1) {
    iVar1 = *piVar4;
    uVar2 = *(uint *)(iVar1 + 4);
    uVar3 = uVar2 >> 3 & 0x1ffffffc;
    *(uint *)((int)auStack_90 + uVar3) = *(uint *)((int)auStack_90 + uVar3) | 1 << (uVar2 & 0x1f);
    iVar1 = *(int *)(iVar1 + 4);
    if (iVar5 < iVar1) {
      iVar5 = iVar1;
    }
  }
  return;
}


