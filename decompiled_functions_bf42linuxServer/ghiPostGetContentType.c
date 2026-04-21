// Original: ghiPostGetContentType
// Cleaned: ghiPostGetContentType
// Address: 0x080F93A0


char * ghiPostGetContentType(int param_1)

{
  char *pcVar1;
  
  pcVar1 = "";
  if (*(int *)(param_1 + 0xfc) != 0) {
    if (*(int *)(*(int *)(param_1 + 0xfc) + 0xc) == 0) {
      pcVar1 = "application/x-www-form-urlencoded";
    }
    else {
      pcVar1 = "multipart/form-data; boundary=Qr4G823s23d---<<><><<<>--7d118e0536";
    }
  }
  return pcVar1;
}

