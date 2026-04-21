// Original: checkClientCheckSums
// Cleaned: checkClientCheckSums
// Address: 0x0813A370


/* dice::bf::GameServer::checkClientCheckSums(dice::bf::ClientConnection*, unsigned int, unsigned
   int, unsigned int, bool) */

bool dice::bf::GameServer::checkClientCheckSums
               (ClientConnection *param_1,uint param_2,uint param_3,uint param_4,bool param_5)

{
  return (*(uint *)(param_2 + 0x148) ^ param_3) == *(uint *)(param_1 + 0x4a0);
}

