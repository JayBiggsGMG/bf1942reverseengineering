// Original: getMemoryInfo
// Cleaned: getMemoryInfo
// Address: 0x08367550


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::getMemoryInfo() */

ref2 * __thiscall dice::ref2::getMemoryInfo(ref2 *this)

{
  uint *puVar1;
  undefined4 extraout_ECX;
  undefined4 uVar2;
  undefined4 uVar3;
  allocator local_4ac [16];
  char local_49c;
  undefined1 local_49b [1023];
  char local_9c [140];
  
  puVar1 = (uint *)MemoryAllocator::getMemoryInfo();
  local_49c = DAT_08698a54;
  uVar2 = 0x3ff;
  uVar3 = extraout_ECX;
  memset(local_49b,0,0x3ff);
  sprintf(local_9c,"Used:      %3.2fM (%dM %dk)\n",(double)((float)puVar1[3] * _DAT_086995c0),
          puVar1[3] >> 0x14,puVar1[3] >> 10 & 0x3ff,uVar2,uVar3);
  strcat(&local_49c,local_9c);
  sprintf(local_9c,"Available: %3.2fM (%dM %dk)\n",(double)((float)puVar1[2] * _DAT_086995c0),
          puVar1[2] >> 0x14,puVar1[2] >> 10 & 0x3ff);
  strcat(&local_49c,local_9c);
  sprintf(local_9c,"Total:     %3.2fM (%dM %dk)\n",(double)((float)*puVar1 * _DAT_086995c0),
          *puVar1 >> 0x14,*puVar1 >> 10 & 0x3ff);
  strcat(&local_49c,local_9c);
  sprintf(local_9c,"----------------------\n");
  strcat(&local_49c,local_9c);
  sprintf(local_9c,"Static:                  %3.2fM (%dM %dk)\n",
          (double)((float)puVar1[1] * _DAT_086995c0),puVar1[1] >> 0x14,puVar1[1] >> 10 & 0x3ff);
  strcat(&local_49c,local_9c);
  sprintf(local_9c,"new allocated:           %3.2fM (%dM %dk %db)\n",
          (double)((float)puVar1[5] * _DAT_086995c0),puVar1[5] >> 0x14,puVar1[5] >> 10 & 0x3ff,
          puVar1[5] & 0x3ff);
  strcat(&local_49c,local_9c);
  sprintf(local_9c,"dice_new allocated:       %3.2fM (%dM %dk %db)\n",
          (double)((float)puVar1[6] * _DAT_086995c0),puVar1[6] >> 0x14,puVar1[6] >> 10 & 0x3ff,
          puVar1[6] & 0x3ff);
  strcat(&local_49c,local_9c);
  sprintf(local_9c,"small new allocated:      %3.2fM (%dM %dk %db)\n",
          (double)((float)puVar1[7] * _DAT_086995c0),puVar1[7] >> 0x14,puVar1[6] >> 10 & 0x3ff,
          puVar1[7] & 0x3ff);
  strcat(&local_49c,local_9c);
  sprintf(local_9c,"small dice_new allocated: %3.2fM (%dM %dk %db)\n",
          (double)((float)puVar1[8] * _DAT_086995c0),puVar1[6] >> 0x14,puVar1[8] >> 10 & 0x3ff,
          puVar1[8] & 0x3ff);
  strcat(&local_49c,local_9c);
  sprintf(local_9c,"Other allocated:          %3.2fM (%dM %dk)\n",
          (double)((float)puVar1[4] * _DAT_086995c0),puVar1[4] >> 0x14,puVar1[4] >> 10 & 0x3ff);
  strcat(&local_49c,local_9c);
  sprintf(local_9c,"--------------------------------\n");
  strcat(&local_49c,local_9c);
  sprintf(local_9c,"Num new allocations:           %u\n",puVar1[9]);
  strcat(&local_49c,local_9c);
  sprintf(local_9c,"Num new allocation calls:      %u\n",puVar1[0xd]);
  strcat(&local_49c,local_9c);
  sprintf(local_9c,"Num dice_new allocations:      %u\n",puVar1[10]);
  strcat(&local_49c,local_9c);
  sprintf(local_9c,"Num dice_new allocation calls: %u\n",puVar1[0xe]);
  strcat(&local_49c,local_9c);
  sprintf(local_9c,"--------------------------------\n");
  strcat(&local_49c,local_9c);
  sprintf(local_9c,"Num new small allocations:           %u\n",puVar1[0xb]);
  strcat(&local_49c,local_9c);
  sprintf(local_9c,"Num new small allocation calls:      %u\n",puVar1[0xf]);
  strcat(&local_49c,local_9c);
  sprintf(local_9c,"Num dice_new small allocations:      %u\n",puVar1[0xc]);
  strcat(&local_49c,local_9c);
  sprintf(local_9c,"Num dice_new small allocation calls: %u\n",puVar1[0x10]);
  strcat(&local_49c,local_9c);
  std::string::string((string *)this,&local_49c,local_4ac);
  return this;
}

