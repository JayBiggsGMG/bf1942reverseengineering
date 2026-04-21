// Original: sayAll
// Cleaned: sayAll
// Address: 0x080D6F10


/* dice::bf::Setup::sayAll(std::string) */

void __thiscall dice::bf::Setup::sayAll(undefined4 this,undefined4 param_2)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*game + 8))(game,IID_IGameServer);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x178))(piVar1,0xffffffff,param_2,0,0);
  }
  return;
}

