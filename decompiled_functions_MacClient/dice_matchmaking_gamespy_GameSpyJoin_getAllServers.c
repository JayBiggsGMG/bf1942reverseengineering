/*
 * Program: Battlefield 1942
 * Function: dice::matchmaking::gamespy::GameSpyJoin::getAllServers
 * Entry: 0026aa9c
 * Naming: semantic
 */


/* dice::matchmaking::gamespy::GameSpyJoin::getAllServers(__bool8) */

undefined4 __thiscall
dice::matchmaking::gamespy::GameSpyJoin::getAllServers(GameSpyJoin *this,char param_2)

{
  undefined4 uVar1;
  undefined1 auStack_30 [4];
  undefined4 local_2c;
  undefined1 *local_28;
  __list_deleter<dice::matchmaking::gamespy::SortedServer,std::allocator<dice::matchmaking::gamespy::SortedServer>>
  a_Stack_24 [4];
  undefined1 auStack_20 [4];
  undefined4 local_1c;
  
  std::
  __list_deleter<dice::matchmaking::gamespy::SortedServer,std::allocator<dice::matchmaking::gamespy::SortedServer>>
  ::__list_deleter(a_Stack_24);
  *(undefined4 *)(this + 0x40) = 1;
  *(undefined4 *)(this + 0x44) = 0;
  if (param_2 != '\0') {
    while (*(int *)(this + 0x40) != 0) {
      (**(code **)(*(int *)this + 0x2c))(this);
    }
  }
  uVar1 = *(undefined4 *)(this + 0x40);
  local_28 = auStack_20;
  local_2c = local_1c;
  std::
  __list_deleter<dice::matchmaking::gamespy::SortedServer,std::allocator<dice::matchmaking::gamespy::SortedServer>>
  ::erase(auStack_30,a_Stack_24,&local_2c,&local_28);
  return uVar1;
}


