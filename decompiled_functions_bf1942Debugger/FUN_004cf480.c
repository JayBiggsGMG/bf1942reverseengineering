/*
 * Program: BF1942_r.exe
 * Function: FUN_004cf480
 * Entry: 004cf480
 * Naming: address-based
 */


void FUN_004cf480(undefined4 *param_1)

{
  int in_EAX;
  int len;
  char local_220 [512];
  char local_20 [28];
  
  local_20[0x19] = 0;
  builtin_strncpy(local_20,"\\disc\\\\pid\\%d\\cd\\%s\\ip\\%d",0x19);
  len = sprintf(local_220,local_20,*param_1,in_EAX + 4,*(undefined4 *)(in_EAX + 0x2c));
  FUN_004ceff7(local_220,len);
  sendto(DAT_00bfc430,local_220,len,0,(sockaddr *)&DAT_00c249a8,0x10);
  return;
}


