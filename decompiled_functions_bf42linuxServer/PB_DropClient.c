// Original: PB_DropClient
// Cleaned: PB::DropClient
// Address: 0x080DF730


void PB_DropClient(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*dice::bf::game + 8))(dice::bf::game,dice::bf::IID_IGameServer);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x234))(piVar1,param_1,param_2,piVar1);
  }
  return;
}

