/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::MenuServer::MenuServer
 * Entry: 008a21c8
 * Naming: semantic
 */


/* dice::bf::menu::MenuServer::MenuServer(std::string, std::string, std::string, int, std::string,
   std::string, std::string, std::string, std::string, std::string, std::string, std::string,
   std::string, std::string, std::string, std::string, std::string, std::string, std::string,
   std::string, std::string) */

void __thiscall
dice::bf::menu::MenuServer::MenuServer
          (MenuServer *this,string *param_2,string *param_3,string *param_4,undefined4 param_5,
          string *param_6,string *param_7,string *param_8)

{
  uint uVar1;
  string *psStack0000001c;
  string *psStack00000020;
  string *psStack00000024;
  undefined4 uStack00000028;
  string *psStack0000002c;
  string *psStack00000030;
  string *psStack00000034;
  string *in_stack_00000038;
  string *in_stack_0000003c;
  string *in_stack_00000040;
  string *in_stack_00000044;
  string *in_stack_00000048;
  string *in_stack_0000004c;
  string *in_stack_00000050;
  string *in_stack_00000054;
  string *in_stack_00000058;
  string *in_stack_0000005c;
  string *in_stack_00000060;
  string *in_stack_00000064;
  string *in_stack_00000068;
  string *in_stack_0000006c;
  
  psStack0000001c = param_2;
  psStack00000020 = param_3;
  psStack00000024 = param_4;
  uStack00000028 = param_5;
  psStack0000002c = param_6;
  psStack00000030 = param_7;
  psStack00000034 = param_8;
  std::string::string((string *)this,param_2);
  std::string::string((string *)(this + 0xc),psStack00000020);
  std::string::string((string *)(this + 0x18),psStack00000024);
  *(undefined4 *)(this + 0x24) = uStack00000028;
  std::string::string((string *)(this + 0x28),psStack0000002c);
  std::string::string((string *)(this + 0x34),psStack00000030);
  std::string::string((string *)(this + 0x40),psStack00000034);
  std::string::string((string *)(this + 0x4c),in_stack_00000038);
  std::string::string((string *)(this + 0x58),in_stack_0000003c);
  std::string::string((string *)(this + 100),in_stack_00000040);
  std::string::string((string *)(this + 0x70),in_stack_00000044);
  std::string::string((string *)(this + 0x7c),in_stack_00000048);
  std::string::string((string *)(this + 0x88),in_stack_0000004c);
  std::string::string((string *)(this + 0x94),in_stack_00000050);
  std::string::string((string *)(this + 0xa0),in_stack_00000054);
  std::string::string((string *)(this + 0xac),in_stack_0000005c);
  std::string::string((string *)(this + 0xb8),in_stack_00000058);
  std::string::string((string *)(this + 0xc4),in_stack_00000060);
  std::string::string((string *)(this + 0xd0),in_stack_00000064);
  std::string::string((string *)(this + 0xdc),in_stack_0000006c);
  std::string::string((string *)(this + 0xe8),in_stack_00000068);
  for (uVar1 = 0; uVar1 < 3; uVar1 = uVar1 + 1) {
    *(undefined4 *)(this + uVar1 * 4 + 0xf4) = 0;
  }
  *(undefined4 *)(this + 0x100) = 0xffffffff;
  return;
}


