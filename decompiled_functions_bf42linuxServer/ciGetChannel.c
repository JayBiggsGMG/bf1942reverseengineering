// Original: ciGetChannel
// Cleaned: ciGetChannel
// Address: 0x081040C0


void ciGetChannel(int param_1,char *param_2)

{
  char local_16c [356];
  
  strcpy(local_16c,param_2);
  TableLookup(*(undefined4 *)(param_1 + 0x380),local_16c);
  return;
}

