/*
 * Program: BF1942_r.exe
 * Function: FUN_004d238b
 * Entry: 004d238b
 * Naming: address-based
 */


char * FUN_004d238b(void)

{
  char *pcVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xfc) == 0) {
    return "";
  }
  pcVar1 = "multipart/form-data; boundary=Qr4G823s23d---<<><><<<>--7d118e0536";
  if (*(int *)(*(int *)(in_ECX + 0xfc) + 0xc) == 0) {
    pcVar1 = "application/x-www-form-urlencoded";
  }
  return pcVar1;
}


