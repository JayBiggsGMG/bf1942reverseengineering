// Original: resend_auth_req
// Cleaned: auth::req
// Address: 0x081151D0


void resend_auth_req(int param_1)

{
  undefined4 uVar1;
  undefined4 in_ECX;
  
  uVar1 = current_time(in_ECX);
  *(undefined4 *)(param_1 + 0x30) = uVar1;
  *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
  sendto(sock,*(void **)(param_1 + 0x48),*(size_t *)(param_1 + 0x4c),0,(sockaddr *)valaddr,0x10);
  return;
}

