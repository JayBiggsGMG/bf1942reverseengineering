/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::getActiveGame
 * Entry: 008c8af4
 * Naming: semantic
 */


/* dice::bf::Setup::getActiveGame() */

void dice::bf::Setup::getActiveGame(void)

{
  string *in_r3;
  int in_r4;
  uint local_20;
  
  std::string::string(in_r3,(string *)(in_r4 + 0x504));
  std::string::string(in_r3 + 0xc,(string *)(in_r4 + 0x510));
  std::string::string(in_r3 + 0x18,(string *)(in_r4 + 0x51c));
  std::string::string(in_r3 + 0x24,(string *)(in_r4 + 0x528));
  std::string::string(in_r3 + 0x30,(string *)(in_r4 + 0x534));
  std::string::string(in_r3 + 0x3c,(string *)(in_r4 + 0x540));
  *(undefined4 *)(in_r3 + 0x48) = 0;
  *(undefined4 *)(in_r3 + 0x4c) = 0;
  *(undefined4 *)(in_r3 + 0x50) = 0;
  local_20 = (uint)local_20._1_3_;
  __ZNSt13__vec_deleterISsSaISsEE4initIPKSsEEvT_S6_N10Metrowerks8int2typeILi0EEE
            (in_r3 + 0x48,(ulonglong)*(uint *)(in_r4 + 0x54c),
             (ulonglong)*(uint *)(in_r4 + 0x54c) + (ulonglong)*(uint *)(in_r4 + 0x550) * 0xc,
             local_20);
  *(undefined4 *)(in_r3 + 0x54) = *(undefined4 *)(in_r4 + 0x558);
  return;
}


