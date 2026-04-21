// Original: gcd_compute_response
// Cleaned: compute::response
// Address: 0x08114110


void gcd_compute_response(char *param_1,char *param_2,undefined4 *param_3)

{
  size_t sVar1;
  size_t sVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  char local_22c [16];
  uint local_21c [131];
  
  sVar1 = strlen(param_1);
  sVar2 = strlen(param_2);
  if (sVar2 + 8 + sVar1 * 2 < 0x200) {
    uVar3 = time((time_t *)0x0);
    srand(uVar3 ^ 0x33333333);
    iVar4 = rand();
    uVar3 = rand();
    uVar3 = iVar4 << 0x10 | uVar3;
    sprintf(local_22c,"%.8x",uVar3);
    sprintf((char *)local_21c,"%s%d%s",param_1,uVar3 % 0xffff,param_2);
    puVar8 = param_3;
    sVar1 = strlen(param_1);
    MD5Digest(param_1,sVar1,puVar8);
    strcpy((char *)(param_3 + 8),local_22c);
    puVar6 = local_21c;
    do {
      puVar5 = puVar6;
      puVar6 = puVar5 + 1;
      uVar3 = *puVar5 + 0xfefefeff & (*puVar5 ^ 0xffffffff);
      uVar7 = uVar3 & 0x80808080;
    } while (uVar7 == 0);
    if ((uVar3 & 0x8080) == 0) {
      uVar7 = uVar7 >> 0x10;
      puVar6 = (uint *)((int)puVar5 + 6);
    }
    MD5Digest(local_21c,
              (char *)((int)puVar6 + ((-3 - (uint)CARRY1((byte)uVar7,(byte)uVar7)) - (int)local_21c)
                      ),param_3 + 10);
  }
  else {
    *param_3 = 0x4b204443;
    param_3[1] = 0x6f207965;
    param_3[2] = 0x68632072;
    param_3[3] = 0x656c6c61;
    param_3[4] = 0x2065676e;
    param_3[5] = 0x206f6f74;
    param_3[6] = 0x676e6f6c;
    *(undefined1 *)(param_3 + 7) = 0;
  }
  return;
}

