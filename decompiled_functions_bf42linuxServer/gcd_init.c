// Original: gcd_init
// Cleaned: gcd::init
// Address: 0x08114250


void gcd_init(undefined4 param_1)

{
  int iVar1;
  char local_1c [24];
  
  builtin_strncpy(local_1c,"key.gamespy.com",0x10);
  if (sock == -1) {
    SocketStartUp();
    iVar1 = init_incoming_socket();
    if (iVar1 < 0) {
      return;
    }
    if (gcd_hostname == '\0') {
      strcpy(&gcd_hostname,local_1c);
    }
    get_sockaddrin(&gcd_hostname,0x74d6,valaddr,0);
  }
  gcd_init_common(param_1);
  return;
}

