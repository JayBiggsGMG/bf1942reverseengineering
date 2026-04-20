// Original: gzprintf
// Cleaned: gzprintf
// Address: 0x080FD890


void gzprintf(undefined4 param_1,char *param_2)

{
  uint *puVar1;
  uint *puVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  uint local_100c [1025];
  
  vsprintf((char *)local_100c,param_2,&stack0x0000000c);
  puVar2 = local_100c;
  do {
    puVar1 = puVar2;
    puVar2 = puVar1 + 1;
    uVar4 = *puVar1 + 0xfefefeff & (*puVar1 ^ 0xffffffff);
    uVar5 = uVar4 & 0x80808080;
  } while (uVar5 == 0);
  if ((uVar4 & 0x8080) == 0) {
    uVar5 = uVar5 >> 0x10;
    puVar2 = (uint *)((int)puVar1 + 6);
  }
  pcVar3 = (char *)((int)puVar2 + ((-3 - (uint)CARRY1((byte)uVar5,(byte)uVar5)) - (int)local_100c));
  if (0 < (int)pcVar3) {
    gzwrite(param_1,local_100c,pcVar3,0);
  }
  return;
}

