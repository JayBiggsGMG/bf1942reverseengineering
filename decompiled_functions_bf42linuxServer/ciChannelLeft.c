// Original: ciChannelLeft
// Cleaned: ciChannelLeft
// Address: 0x08104420


void ciChannelLeft(int param_1,char *param_2)

{
  undefined8 uVar1;
  char local_16c [352];
  
  strcpy(local_16c,param_2);
  uVar1 = ArraySearch(*(undefined4 *)(param_1 + 900),local_16c,ciEnteringChannelComparator,0,0);
  if ((int)uVar1 == -1) {
    TableRemove(*(undefined4 *)(param_1 + 0x380),local_16c,0xffffffff,0xffffffff);
  }
  else {
    ArrayRemoveAt(*(undefined4 *)(param_1 + 900),uVar1,(int)((ulonglong)uVar1 >> 0x20));
  }
  return;
}

