/*
 * Program: Battlefield 1942
 * Function: FUN_0026f234
 * Entry: 0026f234
 * Naming: address-based
 */


ssize_t FUN_0026f234(int *param_1,int *param_2)

{
  int iVar1;
  undefined1 *puVar2;
  ssize_t sVar3;
  size_t sVar4;
  sockaddr sStack_120;
  undefined1 local_110;
  undefined1 local_10f;
  undefined1 local_10e;
  undefined1 auStack_10d [4];
  undefined1 local_109;
  undefined1 local_108 [264];
  
  FUN_0026f0fc(param_1 + 2);
  iVar1 = _current_time();
  param_2[7] = iVar1;
  if (*param_1 == 1) {
    local_110 = 0xfe;
    local_10f = 0xfd;
    local_10e = 0;
    _memcpy(auStack_10d,param_2 + 7,4);
    if ((*(byte *)(param_2 + 5) & 4) == 0) {
      local_109 = 0xff;
      sVar4 = 10;
      local_108[0] = 0xff;
      local_108[1] = 0xff;
    }
    else {
      puVar2 = &local_110;
      local_109 = (undefined1)param_1[0xf];
      for (iVar1 = 0; iVar1 < param_1[0xf]; iVar1 = iVar1 + 1) {
        puVar2[8] = *(undefined1 *)((int)param_1 + iVar1 + 0x28);
        puVar2 = puVar2 + 1;
      }
      local_108[param_1[0xf]] = 0;
      local_108[param_1[0xf] + 1] = 0;
      sVar4 = param_1[0xf] + 10;
    }
  }
  else if ((*(byte *)(param_2 + 5) & 4) == 0) {
    _memcpy(&local_110,"\\status\\",8);
    sVar4 = 8;
  }
  else {
    _memcpy(&local_110,"\\basic\\\\info\\",0xd);
    sVar4 = 0xd;
  }
  sStack_120.sa_family = '\x02';
  sStack_120.sa_data._2_4_ = *param_2;
  if ((sStack_120.sa_data._2_4_ == param_1[9]) && ((*(byte *)((int)param_2 + 0x15) & 2) != 0)) {
    sStack_120.sa_data._2_4_ = param_2[2];
    sStack_120.sa_data._0_2_ = *(undefined2 *)(param_2 + 3);
  }
  else {
    sStack_120.sa_data._0_2_ = *(undefined2 *)(param_2 + 1);
  }
  sVar3 = _sendto(param_1[8],&local_110,sVar4,0,&sStack_120,0x10);
  return sVar3;
}


