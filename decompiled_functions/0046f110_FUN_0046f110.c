// Function: FUN_0046f110
// Address: 0046f110


undefined4 * __fastcall FUN_0046f110(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = param_1;
  for (iVar1 = 0x6a; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *param_1 = 0x264b8ba2;
  *(undefined4 *)((int)param_1 + 0x35) = s_PunkBuster_Client_008d686c._0_4_;
  *(undefined4 *)((int)param_1 + 0x39) = s_PunkBuster_Client_008d686c._4_4_;
  *(undefined4 *)((int)param_1 + 0x3d) = s_PunkBuster_Client_008d686c._8_4_;
  *(undefined4 *)((int)param_1 + 0x41) = s_PunkBuster_Client_008d686c._12_4_;
  *(undefined2 *)((int)param_1 + 0x45) = s_PunkBuster_Client_008d686c._16_2_;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[0x5e] = 0;
  param_1[0x5f] = 0;
  param_1[0x60] = 0;
  param_1[0x61] = 0;
  param_1[1] = 0;
  param_1[0x62] = 0;
  param_1[99] = 0;
  param_1[100] = 0;
  param_1[0x65] = 0;
  param_1[0x66] = 0;
  param_1[0x67] = 0;
  param_1[0x68] = 0;
  param_1[4] = 1;
  return param_1;
}


