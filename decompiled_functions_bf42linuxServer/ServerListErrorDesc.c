// Original: ServerListErrorDesc
// Cleaned: ServerListErrorDesc
// Address: 0x08118790


char * ServerListErrorDesc(undefined4 param_1,undefined4 param_2)

{
  char *pcVar1;
  
  pcVar1 = "UNKNOWN ERROR CODE";
  switch(param_2) {
  case 0:
    pcVar1 = "";
    break;
  case 1:
    pcVar1 = "Unable to create socket";
    break;
  case 2:
    pcVar1 = "Unable to resolve master";
    break;
  case 3:
    pcVar1 = "Connection to master reset";
    break;
  case 4:
    pcVar1 = "Server List is busy";
    break;
  case 5:
    pcVar1 = "Unexpected data in server list";
  }
  return pcVar1;
}

