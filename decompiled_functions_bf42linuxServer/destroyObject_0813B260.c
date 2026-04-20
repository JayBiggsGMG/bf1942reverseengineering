// Original: destroyObject
// Cleaned: destroyObject
// Address: 0x0813B260


/* dice::bf::GameServer::destroyObject(int) */

undefined1 __thiscall dice::bf::GameServer::destroyObject(GameServer *this,int param_1)

{
  int iVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)this;
  uVar3 = (**(code **)(*ref2::io::networkManager + 0x28))(ref2::io::networkManager,param_1 & 0xffff)
  ;
  uVar2 = (**(code **)(iVar1 + 0x54))(this,uVar3);
  return uVar2;
}

