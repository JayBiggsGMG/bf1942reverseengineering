// Original: init_crypt_key
// Cleaned: crypt::key
// Address: 0x08118EE0


void init_crypt_key(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_1c;
  undefined4 local_18;
  
  iVar2 = 0;
  *(undefined4 *)(param_3 + 0x514) = 0;
  do {
    *(undefined4 *)(param_3 + iVar2 * 4) = 0;
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x100);
  local_18 = 0;
  do {
    iVar2 = 0;
    do {
      *(int *)(param_3 + iVar2 * 4) = *(int *)(param_3 + iVar2 * 4) * 0x100 + iVar2;
      iVar2 = iVar2 + 1;
    } while (iVar2 < 0x100);
    local_1c = 0;
    uVar1 = local_18;
    do {
      uVar3 = 0;
      do {
        iVar2 = *(int *)(param_3 + uVar3 * 4);
        uVar1 = uVar1 + (uint)*(byte *)(uVar3 % param_2 + param_1) + iVar2 & 0xff;
        *(undefined4 *)(param_3 + uVar3 * 4) = *(undefined4 *)(param_3 + uVar1 * 4);
        uVar3 = uVar3 + 1;
        *(int *)(param_3 + uVar1 * 4) = iVar2;
      } while ((int)uVar3 < 0x100);
      local_1c = local_1c + 1;
    } while (local_1c < 2);
    local_18 = local_18 + 1;
  } while ((int)local_18 < 4);
  uVar1 = 0;
  do {
    *(uint *)(param_3 + uVar1 * 4) = *(uint *)(param_3 + uVar1 * 4) ^ uVar1;
    uVar1 = uVar1 + 1;
  } while ((int)uVar1 < 0x100);
  crypt_seek();
  return;
}

