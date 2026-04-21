/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameClient::updatePlayersPhysics
 * Entry: 00407050
 * Naming: semantic
 */


/* dice::bf::GameClient::updatePlayersPhysics(float) */

undefined8 __thiscall dice::bf::GameClient::updatePlayersPhysics(GameClient *this,float param_1)

{
  int *piVar2;
  undefined8 uVar1;
  bf *pbVar3;
  bf *pbVar4;
  GameClient *local_30 [12];
  
  _pbVar3 = (bf *)(double)param_1;
  local_30[0] = *(GameClient **)(this + 0x34);
  _pbVar4 = _pbVar3;
  while (local_30[0] != this + 0x30) {
    piVar2 = (int *)(**(code **)(*(int *)this + 0x24))
                              ((undefined8)_pbVar3,this,*(undefined4 *)(local_30[0] + 0xc));
    if (((this[0x1e5] == (GameClient)0x0) && (this[0x189] != (GameClient)0x0)) &&
       (this[0x1e4] == (GameClient)0x0)) {
      piVar2 = (int *)(**(code **)(*piVar2 + 0x3c))();
      if (piVar2 == (int *)0x0) {
        uVar1 = 0;
      }
      else {
        uVar1 = (**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c378);
      }
      performMobilePhysicsUpdate(_pbVar4,uVar1,uVar1,0);
    }
    _pbVar3 = (bf *)std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
                              ((__tree_node_base **)local_30);
  }
  return 1;
}


