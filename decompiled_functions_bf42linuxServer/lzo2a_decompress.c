// Original: lzo2a_decompress
// Cleaned: lzo2a::decompress
// Address: 0x080F7120


undefined8 lzo2a_decompress(byte *param_1,int param_2,byte *param_3,int *param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  uint local_18;
  
  uVar7 = 0;
  local_18 = 0;
  pbVar4 = param_1 + param_2;
  pbVar6 = param_3;
  do {
    while( true ) {
      while( true ) {
        if (local_18 == 0) {
          uVar7 = uVar7 | *param_1;
          param_1 = param_1 + 1;
          local_18 = 8;
        }
        if ((uVar7 & 1) != 0) break;
        uVar7 = uVar7 >> 1;
        local_18 = local_18 + -1;
        bVar1 = *param_1;
        param_1 = param_1 + 1;
        *pbVar6 = bVar1;
        pbVar6 = pbVar6 + 1;
      }
      uVar7 = uVar7 >> 1;
      local_18 = local_18 + -1;
      if (local_18 == 0) {
        uVar7 = uVar7 | *param_1;
        param_1 = param_1 + 1;
        local_18 = 8;
      }
      uVar3 = local_18;
      if ((uVar7 & 1) != 0) break;
      uVar8 = uVar7 >> 1;
      local_18 = local_18 - 1;
      if (local_18 < 2) {
        bVar1 = *param_1;
        param_1 = param_1 + 1;
        uVar8 = uVar8 | (uint)bVar1 << ((byte)local_18 & 0x1f);
        local_18 = uVar3 + 7;
      }
      uVar7 = uVar8 >> 2;
      iVar2 = (uVar8 & 3) + 2;
      local_18 = local_18 - 2;
      bVar1 = *param_1;
      param_1 = param_1 + 1;
      pbVar5 = pbVar6 + (-1 - (uint)bVar1);
      do {
        bVar1 = *pbVar5;
        pbVar5 = pbVar5 + 1;
        *pbVar6 = bVar1;
        pbVar6 = pbVar6 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    uVar7 = uVar7 >> 1;
    local_18 = local_18 + -1;
    bVar1 = *param_1;
    pbVar5 = param_1 + 1;
    param_1 = param_1 + 2;
    pbVar5 = pbVar6 + -(bVar1 & 0x1f | (uint)*pbVar5 << 5);
    uVar3 = (uint)(bVar1 >> 5);
    if (uVar3 == 0) {
      iVar2 = 9;
      bVar1 = *param_1;
      while (bVar1 == 0) {
        param_1 = param_1 + 1;
        iVar2 = iVar2 + 0xff;
        bVar1 = *param_1;
      }
      param_1 = param_1 + 1;
      iVar2 = iVar2 + (uint)bVar1;
    }
    else {
      if (pbVar5 == pbVar6) {
        *param_4 = (int)pbVar6 - (int)param_3;
        iVar2 = 0;
        if (param_1 != pbVar4) {
          iVar2 = (-(uint)(param_1 < pbVar4) & 0xfffffffc) - 4;
        }
        return CONCAT44(local_18,iVar2);
      }
      iVar2 = uVar3 + 2;
    }
    do {
      bVar1 = *pbVar5;
      pbVar5 = pbVar5 + 1;
      *pbVar6 = bVar1;
      pbVar6 = pbVar6 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  } while( true );
}

