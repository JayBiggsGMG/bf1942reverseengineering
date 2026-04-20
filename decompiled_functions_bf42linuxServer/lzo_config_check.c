// Original: _lzo_config_check
// Cleaned: config::check
// Address: 0x080E1FC0


undefined4 _lzo_config_check(void)

{
  short *psVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  short *psVar5;
  int iVar6;
  uint uVar7;
  short local_34 [4];
  int local_2c [4];
  int local_1c [4];
  
  bVar2 = basic_integral_check();
  bVar3 = basic_ptr_check();
  bVar3 = bVar2 & 1 & bVar3;
  if (bVar3 != 0) {
    iVar6 = 0;
    local_1c[0] = 0;
    do {
      *(char *)((int)local_1c + iVar6) = (char)iVar6;
      iVar6 = iVar6 + 1;
    } while (iVar6 < 0x10);
    if (bVar3 == 1) {
      bVar3 = local_1c[0] == 0x3020100 & ((short)local_1c[0] != 0x100) - 1U;
    }
    if (bVar3 == 1) {
      psVar5 = local_34;
      iVar6 = 0;
      do {
        psVar1 = (short *)((int)local_1c + iVar6);
        iVar6 = iVar6 + 1;
        *psVar5 = *psVar1;
        psVar5 = psVar5 + 1;
      } while (iVar6 < 4);
      bVar3 = local_34[0] == 0x100 & (local_34[1] != 0x201) - 1U & (local_34[2] != 0x302) - 1U &
              (local_34[3] != 0x403) - 1U;
    }
    if (bVar3 == 1) {
      iVar6 = 0;
      do {
        local_2c[iVar6] = *(int *)((int)local_1c + iVar6);
        iVar6 = iVar6 + 1;
      } while (iVar6 < 4);
      bVar3 = local_2c[0] == 0x3020100 & (local_2c[1] != 0x4030201) - 1U &
              (local_2c[2] != 0x5040302) - 1U & (local_2c[3] != 0x6050403) - 1U;
    }
    if ((bVar3 != 0) && (iVar6 = schedule_insns_bug(), uVar4 = xn_1, iVar6 == 0)) {
      uVar7 = 0;
      if (xn_1 != 0) {
        do {
          (&x_0)[uVar7] = uVar7 - 3;
          uVar7 = uVar7 + 1;
        } while (uVar7 < uVar4);
      }
      iVar6 = strength_reduce_bug(&x_0);
      if ((iVar6 == 0) && (uVar4 = ptr_check(), (uVar4 & 1) != 0)) {
        return 0;
      }
    }
  }
  return 0xffffffff;
}

