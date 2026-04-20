/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameClient::getCommandRate
 * Entry: 00408e50
 * Naming: semantic
 */


/* dice::bf::GameClient::getCommandRate() const */

double __thiscall dice::bf::GameClient::getCommandRate(GameClient *this)

{
  float fVar1;
  
  if (*(int *)(this + 0x124) == 0) {
    fVar1 = 0.0;
  }
  else {
    fVar1 = (float)((double)CONCAT44(0x43300000,*(uint *)(*(int *)(this + 0x124) + 0xc) ^ 0x80000000
                                    ) - 4503601774854144.0);
  }
  return (double)fVar1;
}


