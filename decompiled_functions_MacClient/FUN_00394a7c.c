/*
 * Program: Battlefield 1942
 * Function: FUN_00394a7c
 * Entry: 00394a7c
 * Naming: address-based
 */


void FUN_00394a7c(string *param_1)

{
  undefined4 *puVar1;
  uint *puVar2;
  longlong lVar3;
  double dVar4;
  char acStack_4a0 [124];
  undefined4 uStack_424;
  char local_420 [4];
  undefined4 local_41c [255];
  undefined4 local_20;
  uint uStack_1c;
  undefined4 local_18;
  uint uStack_14;
  
  local_20 = 0x43300000;
  local_18 = 0x43300000;
  puVar2 = (uint *)dice::ref2::MemoryAllocator::getMemoryInfo();
  lVar3 = 0x80;
  puVar1 = &uStack_424;
  do {
    puVar1[1] = 0;
    puVar1 = puVar1 + 2;
    *puVar1 = 0;
    lVar3 = lVar3 + -1;
  } while (lVar3 != 0);
  uStack_1c = puVar2[3];
  dVar4 = (double)((float)((double)CONCAT44(local_20,uStack_1c) - 4503599627370496.0) / 1048576.0);
  _sprintf(acStack_4a0,"Used:      %3.2fM (%dM %dk)\n",(ulonglong)dVar4 >> 0x20,
           (ulonglong)dVar4 & 0xffffffff,uStack_1c >> 0x14,(ulonglong)(uStack_1c >> 10) & 0x3ff);
  _strcat(local_420,acStack_4a0);
  uStack_14 = puVar2[2];
  dVar4 = (double)((float)((double)CONCAT44(local_18,uStack_14) - 4503599627370496.0) / 1048576.0);
  _sprintf(acStack_4a0,"Available: %3.2fM (%dM %dk)\n",(ulonglong)dVar4 >> 0x20,
           (ulonglong)dVar4 & 0xffffffff,uStack_14 >> 0x14,(ulonglong)(uStack_14 >> 10) & 0x3ff);
  _strcat(local_420,acStack_4a0);
  uStack_1c = *puVar2;
  dVar4 = (double)((float)((double)CONCAT44(local_20,uStack_1c) - 4503599627370496.0) / 1048576.0);
  _sprintf(acStack_4a0,"Total:     %3.2fM (%dM %dk)\n",(ulonglong)dVar4 >> 0x20,
           (ulonglong)dVar4 & 0xffffffff,uStack_1c >> 0x14,(ulonglong)(uStack_1c >> 10) & 0x3ff);
  _strcat(local_420,acStack_4a0);
  _sprintf(acStack_4a0,"----------------------\n");
  _strcat(local_420,acStack_4a0);
  uStack_14 = puVar2[1];
  dVar4 = (double)((float)((double)CONCAT44(local_18,uStack_14) - 4503599627370496.0) / 1048576.0);
  _sprintf(acStack_4a0,"Static:                  %3.2fM (%dM %dk)\n",(ulonglong)dVar4 >> 0x20,
           (ulonglong)dVar4 & 0xffffffff,uStack_14 >> 0x14,(ulonglong)(uStack_14 >> 10) & 0x3ff);
  _strcat(local_420,acStack_4a0);
  uStack_1c = puVar2[5];
  dVar4 = (double)((float)((double)CONCAT44(local_20,uStack_1c) - 4503599627370496.0) / 1048576.0);
  _sprintf(acStack_4a0,"new allocated:           %3.2fM (%dM %dk %db)\n",(ulonglong)dVar4 >> 0x20,
           (ulonglong)dVar4 & 0xffffffff,uStack_1c >> 0x14,(ulonglong)(uStack_1c >> 10) & 0x3ff,
           (ulonglong)uStack_1c & 0x3ff);
  _strcat(local_420,acStack_4a0);
  uStack_14 = puVar2[6];
  dVar4 = (double)((float)((double)CONCAT44(local_18,uStack_14) - 4503599627370496.0) / 1048576.0);
  _sprintf(acStack_4a0,"dice_new allocated:       %3.2fM (%dM %dk %db)\n",(ulonglong)dVar4 >> 0x20,
           (ulonglong)dVar4 & 0xffffffff,uStack_14 >> 0x14,(ulonglong)(uStack_14 >> 10) & 0x3ff,
           (ulonglong)uStack_14 & 0x3ff);
  _strcat(local_420,acStack_4a0);
  uStack_1c = puVar2[7];
  dVar4 = (double)((float)((double)CONCAT44(local_20,uStack_1c) - 4503599627370496.0) / 1048576.0);
  _sprintf(acStack_4a0,"small new allocated:      %3.2fM (%dM %dk %db)\n",(ulonglong)dVar4 >> 0x20,
           (ulonglong)dVar4 & 0xffffffff,uStack_1c >> 0x14,(ulonglong)(puVar2[6] >> 10) & 0x3ff,
           (ulonglong)uStack_1c & 0x3ff);
  _strcat(local_420,acStack_4a0);
  uStack_14 = puVar2[8];
  dVar4 = (double)((float)((double)CONCAT44(local_18,uStack_14) - 4503599627370496.0) / 1048576.0);
  _sprintf(acStack_4a0,"small dice_new allocated: %3.2fM (%dM %dk %db)\n",(ulonglong)dVar4 >> 0x20,
           (ulonglong)dVar4 & 0xffffffff,puVar2[6] >> 0x14,(ulonglong)(uStack_14 >> 10) & 0x3ff,
           (ulonglong)uStack_14 & 0x3ff);
  _strcat(local_420,acStack_4a0);
  uStack_1c = puVar2[4];
  dVar4 = (double)((float)((double)CONCAT44(local_20,uStack_1c) - 4503599627370496.0) / 1048576.0);
  _sprintf(acStack_4a0,"Other allocated:          %3.2fM (%dM %dk)\n",(ulonglong)dVar4 >> 0x20,
           (ulonglong)dVar4 & 0xffffffff,uStack_1c >> 0x14,(ulonglong)(uStack_1c >> 10) & 0x3ff);
  _strcat(local_420,acStack_4a0);
  _sprintf(acStack_4a0,"--------------------------------\n");
  _strcat(local_420,acStack_4a0);
  _sprintf(acStack_4a0,"Num new allocations:           %u\n",(ulonglong)puVar2[9]);
  _strcat(local_420,acStack_4a0);
  _sprintf(acStack_4a0,"Num new allocation calls:      %u\n",(ulonglong)puVar2[0xd]);
  _strcat(local_420,acStack_4a0);
  _sprintf(acStack_4a0,"Num dice_new allocations:      %u\n",(ulonglong)puVar2[10]);
  _strcat(local_420,acStack_4a0);
  _sprintf(acStack_4a0,"Num dice_new allocation calls: %u\n",(ulonglong)puVar2[0xe]);
  _strcat(local_420,acStack_4a0);
  _sprintf(acStack_4a0,"--------------------------------\n");
  _strcat(local_420,acStack_4a0);
  _sprintf(acStack_4a0,"Num new small allocations:           %u\n",(ulonglong)puVar2[0xb]);
  _strcat(local_420,acStack_4a0);
  _sprintf(acStack_4a0,"Num new small allocation calls:      %u\n",(ulonglong)puVar2[0xf]);
  _strcat(local_420,acStack_4a0);
  _sprintf(acStack_4a0,"Num dice_new small allocations:      %u\n",(ulonglong)puVar2[0xc]);
  _strcat(local_420,acStack_4a0);
  _sprintf(acStack_4a0,"Num dice_new small allocation calls: %u\n",(ulonglong)puVar2[0x10]);
  _strcat(local_420,acStack_4a0);
  std::string::string(param_1,local_420);
  return;
}


