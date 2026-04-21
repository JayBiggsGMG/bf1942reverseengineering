/*
 * Program: Battlefield 1942
 * Function: dice::network::UDPSocket::connect
 * Entry: 002740ec
 * Naming: semantic
 */


/* dice::network::UDPSocket::connect(dice::network::ISocket::Address const&, __bool8) */

undefined8 dice::network::UDPSocket::connect(UDPSocket *param_1,void *param_2)

{
  undefined8 uVar1;
  
  uVar1 = create(_param_1,0);
  _memcpy((void *)((int)_param_1 + 0x1a),param_2,0x10);
  return uVar1;
}


