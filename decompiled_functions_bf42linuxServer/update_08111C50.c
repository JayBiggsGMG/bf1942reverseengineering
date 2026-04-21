// Original: update
// Cleaned: update
// Address: 0x08111C50


/* dice::matchmaking::gamespy::GameSpyHost::update() */

void __regparm3 dice::matchmaking::gamespy::GameSpyHost::update(void)

{
  int iVar1;
  int in_stack_00000004;
  
  if (*(char *)(in_stack_00000004 + 0x14) != '\0') {
    iVar1 = strcasecmp(*(char **)(in_stack_00000004 + 4),"lan");
    if (iVar1 == 0) {
      qr_process_queries_no_heartbeat(0);
    }
    else {
      qr_process_queries(0);
    }
    gcd_think();
    return;
  }
  return;
}

