// Original: __uninitialized_fill_n_aux<dice::bf::GameServer::DisconnectType*,unsigned_int,dice::bf::GameServer::DisconnectType>
// Cleaned: GameServer::DisconnectType
// Address: 0x08143E90


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* dice::bf::GameServer::DisconnectType*
   std::__uninitialized_fill_n_aux<dice::bf::GameServer::DisconnectType*, unsigned int,
   dice::bf::GameServer::DisconnectType>(dice::bf::GameServer::DisconnectType*, unsigned int,
   dice::bf::GameServer::DisconnectType const&, __false_type) */

DisconnectType *
std::
__uninitialized_fill_n_aux<dice::bf::GameServer::DisconnectType*,unsigned_int,dice::bf::GameServer::DisconnectType>
          (DisconnectType *param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (DisconnectType *)0x0) {
      uVar1 = *param_3;
      *(undefined4 *)(param_1 + 4) = param_3[1];
      *(undefined4 *)param_1 = uVar1;
    }
    param_1 = param_1 + 8;
  }
  return param_1;
}

