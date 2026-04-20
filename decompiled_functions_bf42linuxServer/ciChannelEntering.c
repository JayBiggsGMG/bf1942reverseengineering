// Original: ciChannelEntering
// Cleaned: ciChannelEntering
// Address: 0x08104250


void ciChannelEntering(int param_1,char *param_2)

{
  char local_16c [356];
  
  memset(local_16c,0,0x15c);
  strcpy(local_16c,param_2);
  ArrayAppend(*(undefined4 *)(param_1 + 900),local_16c);
  return;
}

