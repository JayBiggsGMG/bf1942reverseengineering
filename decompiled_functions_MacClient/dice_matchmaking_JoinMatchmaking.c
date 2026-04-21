/*
 * Program: Battlefield 1942
 * Function: dice::matchmaking::JoinMatchmaking::JoinMatchmaking
 * Entry: 00266a30
 * Naming: semantic
 */


/* dice::matchmaking::JoinMatchmaking::JoinMatchmaking(void (*)(dice::matchmaking::ServerData*,
   unsigned int, __bool8, void*), void (*)(unsigned int, __bool8), __bool8, unsigned int,
   std::string, std::string) */

void __thiscall
dice::matchmaking::JoinMatchmaking::JoinMatchmaking
          (JoinMatchmaking *this,undefined4 param_1,undefined4 param_2,undefined4 param_4,
          undefined4 param_5,undefined8 param_6,undefined8 param_7)

{
  Matchmaking::Matchmaking((Matchmaking *)this,0,param_6,param_7);
  *(undefined ***)this = &PTR__JoinMatchmaking_00919518;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(JoinMatchmaking **)(this + 0x34) = this + 0x30;
  *(undefined4 *)(this + 0x38) = param_5;
  *(undefined4 *)(this + 0x3c) = param_4;
  *(undefined4 *)(this + 0x40) = param_1;
  *(undefined4 *)(this + 0x44) = param_2;
  return;
}


