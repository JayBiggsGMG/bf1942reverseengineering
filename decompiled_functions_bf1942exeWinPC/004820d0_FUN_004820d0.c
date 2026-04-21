// Function: FUN_004820d0
// Address: 004820d0


char * __fastcall FUN_004820d0(int param_1)

{
  char *pcVar1;
  
  if (*(int *)(param_1 + 0xfc) == 0) {
    return "";
  }
  pcVar1 = "multipart/form-data; boundary=Qr4G823s23d---<<><><<<>--7d118e0536";
  if (*(int *)(*(int *)(param_1 + 0xfc) + 0xc) == 0) {
    pcVar1 = "application/x-www-form-urlencoded";
  }
  return pcVar1;
}


