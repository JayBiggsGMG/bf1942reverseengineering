/*
 * Program: BF1942_r.exe
 * Function: FUN_0060fdd3
 * Entry: 0060fdd3
 * Naming: address-based
 */


undefined4 FUN_0060fdd3(void)

{
  int iVar1;
  undefined4 uVar2;
  DWORD DVar3;
  HANDLE pvVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  FUN_00630da6(&DAT_00c52468);
  DAT_00c1de80 = GetCurrentThreadId();
  DAT_00c4ff1c = (undefined4 *)thunk_FUN_00494ed3(0x20);
  iVar1 = thunk_FUN_00494e6c(0xc);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0060fce1(6,90000);
  }
  *DAT_00c4ff1c = uVar2;
  iVar1 = thunk_FUN_00494e6c(0xc);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0060fce1(0xc,400000);
  }
  DAT_00c4ff1c[1] = uVar2;
  iVar1 = thunk_FUN_00494e6c(0xc);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0060fce1(0x14,50000);
  }
  DAT_00c4ff1c[2] = uVar2;
  iVar1 = thunk_FUN_00494e6c(0xc);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0060fce1(0x20,130000);
  }
  DAT_00c4ff1c[3] = uVar2;
  iVar1 = thunk_FUN_00494e6c(0xc);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0060fce1(0x40,80000);
  }
  DAT_00c4ff1c[4] = uVar2;
  iVar1 = thunk_FUN_00494e6c(0xc);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0060fce1(0x60,30000);
  }
  DAT_00c4ff1c[5] = uVar2;
  iVar1 = thunk_FUN_00494e6c(0xc);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0060fce1(0x80,6000);
  }
  DAT_00c4ff1c[6] = uVar2;
  iVar1 = thunk_FUN_00494e6c(0xc);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0060fce1(0x100,15000);
  }
  DAT_00c4ff1c[7] = uVar2;
  DAT_00c4ff18 = 8;
  iVar1 = thunk_FUN_00494e6c(0x2540);
  if (iVar1 == 0) {
    DAT_00c54368 = 0;
  }
  else {
    DAT_00c54368 = FUN_0061a933(0);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_20,"MainThread");
  pbVar5 = local_20;
  DVar3 = GetCurrentThreadId();
  pvVar4 = GetCurrentThread();
  FUN_0061a7e8(pvVar4,DVar3,pbVar5);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return 1;
}


