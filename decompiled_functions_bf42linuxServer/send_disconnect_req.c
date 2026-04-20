// Original: send_disconnect_req
// Cleaned: disconnect::req
// Address: 0x08114FD0


void send_disconnect_req(undefined4 *param_1,int param_2)

{
  size_t __n;
  char local_22c [32];
  char local_20c [512];
  
  builtin_strncpy(local_22c,"\\disc\\\\pid\\%d\\cd\\%s\\ip\\%d",0x1a);
  __n = sprintf(local_20c,local_22c,*param_1,param_2 + 4,*(undefined4 *)(param_2 + 0x2c));
  xcode_buf(local_20c,__n);
  sendto(sock,local_20c,__n,0,(sockaddr *)valaddr,0x10);
  return;
}

