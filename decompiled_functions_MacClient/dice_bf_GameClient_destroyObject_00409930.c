/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameClient::_destroyObject
 * Entry: 00409930
 * Naming: semantic
 */


/* dice::bf::GameClient::_destroyObject(int) */

void __thiscall dice::bf::GameClient::_destroyObject(GameClient *this,int param_1)

{
  IObject *pIVar1;
  
  pIVar1 = (IObject *)
           (**(code **)(*ref2::io::networkManager + 0x28))
                     (ref2::io::networkManager,param_1 & 0xffff);
  _destroyObject(this,pIVar1);
  return;
}


