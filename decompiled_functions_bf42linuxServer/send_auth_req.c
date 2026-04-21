// Original: send_auth_req
// Cleaned: auth::req
// Address: 0x081150F0


void send_auth_req(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  size_t __size;
  void *__dest;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  char local_24c [48];
  char local_21c [524];
  
  pcVar5 = "\\auth\\\\pid\\%d\\ch\\%s\\resp\\%s\\ip\\%d\\skey\\%d";
  pcVar6 = local_24c;
  for (iVar4 = 10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar6 = pcVar6 + 4;
  }
  *(undefined2 *)pcVar6 = s__auth__pid__d_ch__s_resp__s_ip___08671d92._40_2_;
  *(undefined4 *)(param_2 + 0x38) = 0;
  uVar1 = rand();
  uVar2 = current_time();
  *(uint *)(param_2 + 0x28) = (uVar1 ^ uVar2) & 0x3fff;
  uVar3 = current_time();
  *(undefined4 *)(param_2 + 0x30) = uVar3;
  *(undefined4 *)(param_2 + 0x34) = 1;
  __size = sprintf(local_21c,local_24c,*param_1,param_3,param_4,*(undefined4 *)(param_2 + 0x2c),
                   *(undefined4 *)(param_2 + 0x28),uVar3);
  xcode_buf(local_21c,__size);
  __dest = malloc(__size);
  *(void **)(param_2 + 0x48) = __dest;
  memmove(__dest,local_21c,__size);
  *(size_t *)(param_2 + 0x4c) = __size;
  return;
}

