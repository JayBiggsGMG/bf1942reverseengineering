// Function: FUN_006806f0
// Address: 006806f0


void FUN_006806f0(ushort *param_1,byte *param_2)

{
  *param_2 = (byte)(*param_1 >> 8) & 0xf8;
  param_2[1] = (char)(*param_1 >> 5) << 2;
  param_2[2] = (char)*param_1 << 3;
  param_2[3] = (byte)(param_1[1] >> 8) & 0xf8;
  param_2[4] = (char)(param_1[1] >> 5) << 2;
  param_2[5] = (char)param_1[1] << 3;
  param_2[6] = (byte)((ulonglong)
                      ((longlong)(int)((uint)param_2[3] + (uint)*param_2 * 2) * 0x55555556) >> 0x20)
  ;
  param_2[7] = (byte)((ulonglong)
                      ((longlong)(int)((uint)param_2[4] + (uint)param_2[1] * 2) * 0x55555556) >>
                     0x20);
  param_2[8] = (byte)((ulonglong)
                      ((longlong)(int)((uint)param_2[5] + (uint)param_2[2] * 2) * 0x55555556) >>
                     0x20);
  param_2[9] = (byte)((ulonglong)
                      ((longlong)(int)((uint)*param_2 + (uint)param_2[3] * 2) * 0x55555556) >> 0x20)
  ;
  param_2[10] = (byte)((ulonglong)
                       ((longlong)(int)((uint)param_2[1] + (uint)param_2[4] * 2) * 0x55555556) >>
                      0x20);
  param_2[0xb] = (byte)((ulonglong)
                        ((longlong)(int)((uint)param_2[2] + (uint)param_2[5] * 2) * 0x55555556) >>
                       0x20);
  return;
}


