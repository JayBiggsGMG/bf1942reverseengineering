/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetClient::getConnectionStatus
 * Entry: 002763f4
 * Naming: semantic
 */


/* dice::ref2::io::NetClient::getConnectionStatus(dice::ref2::io::ConnectionStatus&) */

undefined8 __thiscall
dice::ref2::io::NetClient::getConnectionStatus(NetClient *this,ConnectionStatus *param_1)

{
  char cVar2;
  undefined8 uVar1;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined4 local_20;
  
  local_20 = 0;
  local_40 = 0.0;
  local_3c = 0.0;
  local_38 = 0.0;
  local_34 = 0.0;
  local_30 = 0.0;
  local_2c = 0.0;
  local_28 = 0.0;
  local_24 = 0.0;
  if ((*(SWConnection **)(this + 0xbc) == (SWConnection *)0x0) ||
     (cVar2 = SWConnection::getConnectionStats
                        (*(SWConnection **)(this + 0xbc),(CONNSTATSENTRY *)&local_40), cVar2 == '\0'
     )) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
    *(float *)(param_1 + 4) = local_3c;
    *(float *)(param_1 + 0xc) = local_34;
    *(float *)param_1 = local_40;
    *(float *)(param_1 + 8) = local_38;
    *(float *)(param_1 + 0x10) = local_2c;
    *(float *)(param_1 + 0x14) = local_30;
    *(undefined4 *)(param_1 + 0x18) = local_20;
  }
  return uVar1;
}


