/*
 * Program: BF1942_r.exe
 * Function: FUN_00610c76
 * Entry: 00610c76
 * Naming: address-based
 */


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * FUN_00610c76(void)

{
  float fVar1;
  uint *puVar2;
  int iVar3;
  undefined4 *puVar4;
  char local_48c;
  undefined4 local_48b;
  char local_8c [128];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *local_c;
  uint local_8;
  
  puVar2 = (uint *)FUN_006a2b30();
  local_48c = '\0';
  puVar4 = &local_48b;
  for (iVar3 = 0xff; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  *(undefined2 *)puVar4 = 0;
  *(undefined1 *)((int)puVar4 + 2) = 0;
  local_8 = puVar2[3];
  fVar1 = (float)(int)local_8;
  if ((int)local_8 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  sprintf(local_8c,"Used:      %3.2fM (%dM %dk)\n",SUB84((double)(fVar1 * 9.536743e-07),0),
          (int)((ulonglong)(double)(fVar1 * 9.536743e-07) >> 0x20),local_8 >> 0x14,
          local_8 >> 10 & 0x3ff);
  strcat(&local_48c,local_8c);
  local_8 = puVar2[2];
  fVar1 = (float)(int)local_8;
  if ((int)local_8 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  sprintf(local_8c,"Available: %3.2fM (%dM %dk)\n",SUB84((double)(fVar1 * 9.536743e-07),0),
          (int)((ulonglong)(double)(fVar1 * 9.536743e-07) >> 0x20),local_8 >> 0x14,
          local_8 >> 10 & 0x3ff);
  strcat(&local_48c,local_8c);
  local_8 = *puVar2;
  fVar1 = (float)(int)local_8;
  if ((int)local_8 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  sprintf(local_8c,"Total:     %3.2fM (%dM %dk)\n",SUB84((double)(fVar1 * 9.536743e-07),0),
          (int)((ulonglong)(double)(fVar1 * 9.536743e-07) >> 0x20),local_8 >> 0x14,
          local_8 >> 10 & 0x3ff);
  strcat(&local_48c,local_8c);
  sprintf(local_8c,"----------------------\n");
  strcat(&local_48c,local_8c);
  local_8 = puVar2[1];
  fVar1 = (float)(int)local_8;
  if ((int)local_8 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  sprintf(local_8c,"Static:                  %3.2fM (%dM %dk)\n",
          SUB84((double)(fVar1 * 9.536743e-07),0),
          (int)((ulonglong)(double)(fVar1 * 9.536743e-07) >> 0x20),local_8 >> 0x14,
          local_8 >> 10 & 0x3ff);
  strcat(&local_48c,local_8c);
  local_8 = puVar2[5];
  fVar1 = (float)(int)local_8;
  if ((int)local_8 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  sprintf(local_8c,"new allocated:           %3.2fM (%dM %dk %db)\n",
          SUB84((double)(fVar1 * 9.536743e-07),0),
          (int)((ulonglong)(double)(fVar1 * 9.536743e-07) >> 0x20),local_8 >> 0x14,
          local_8 >> 10 & 0x3ff,local_8 & 0x3ff);
  strcat(&local_48c,local_8c);
  local_8 = puVar2[6];
  fVar1 = (float)(int)local_8;
  if ((int)local_8 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  sprintf(local_8c,"dice_new allocated:       %3.2fM (%dM %dk %db)\n",
          SUB84((double)(fVar1 * 9.536743e-07),0),
          (int)((ulonglong)(double)(fVar1 * 9.536743e-07) >> 0x20),local_8 >> 0x14,
          local_8 >> 10 & 0x3ff,local_8 & 0x3ff);
  strcat(&local_48c,local_8c);
  local_8 = puVar2[7];
  fVar1 = (float)(int)local_8;
  if ((int)local_8 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  sprintf(local_8c,"small new allocated:      %3.2fM (%dM %dk %db)\n",
          SUB84((double)(fVar1 * 9.536743e-07),0),
          (int)((ulonglong)(double)(fVar1 * 9.536743e-07) >> 0x20),local_8 >> 0x14,
          puVar2[6] >> 10 & 0x3ff,local_8 & 0x3ff);
  strcat(&local_48c,local_8c);
  local_8 = puVar2[8];
  fVar1 = (float)(int)local_8;
  if ((int)local_8 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  sprintf(local_8c,"small dice_new allocated: %3.2fM (%dM %dk %db)\n",
          SUB84((double)(fVar1 * 9.536743e-07),0),
          (int)((ulonglong)(double)(fVar1 * 9.536743e-07) >> 0x20),puVar2[6] >> 0x14,
          local_8 >> 10 & 0x3ff,local_8 & 0x3ff);
  strcat(&local_48c,local_8c);
  local_8 = puVar2[4];
  fVar1 = (float)(int)local_8;
  if ((int)local_8 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  sprintf(local_8c,"Other allocated:          %3.2fM (%dM %dk)\n",
          SUB84((double)(fVar1 * 9.536743e-07),0),
          (int)((ulonglong)(double)(fVar1 * 9.536743e-07) >> 0x20),local_8 >> 0x14,
          local_8 >> 10 & 0x3ff);
  strcat(&local_48c,local_8c);
  sprintf(local_8c,"--------------------------------\n");
  strcat(&local_48c,local_8c);
  sprintf(local_8c,"Num new allocations:           %u\n",puVar2[9]);
  strcat(&local_48c,local_8c);
  sprintf(local_8c,"Num new allocation calls:      %u\n",puVar2[0xd]);
  strcat(&local_48c,local_8c);
  sprintf(local_8c,"Num dice_new allocations:      %u\n",puVar2[10]);
  strcat(&local_48c,local_8c);
  sprintf(local_8c,"Num dice_new allocation calls: %u\n",puVar2[0xe]);
  strcat(&local_48c,local_8c);
  sprintf(local_8c,"--------------------------------\n");
  strcat(&local_48c,local_8c);
  sprintf(local_8c,"Num new small allocations:           %u\n",puVar2[0xb]);
  strcat(&local_48c,local_8c);
  sprintf(local_8c,"Num new small allocation calls:      %u\n",puVar2[0xf]);
  strcat(&local_48c,local_8c);
  sprintf(local_8c,"Num dice_new small allocations:      %u\n",puVar2[0xc]);
  strcat(&local_48c,local_8c);
  sprintf(local_8c,"Num dice_new small allocation calls: %u\n",puVar2[0x10]);
  strcat(&local_48c,local_8c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_c,&local_48c);
  return local_c;
}


