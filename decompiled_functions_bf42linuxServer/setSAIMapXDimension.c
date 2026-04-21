// Original: setSAIMapXDimension
// Cleaned: setSAIMapXDimension
// Address: 0x0847F6D0


/* dice::bf::ai::AIMain::setSAIMapXDimension(int) */

void __thiscall dice::bf::ai::AIMain::setSAIMapXDimension(AIMain *this,int param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  int iVar2;
  
  iVar2 = 1;
  *(int *)(this + 0xa8) = param_1;
  if (this != (AIMain *)0xffffff68) {
    while( true ) {
      iVar1 = (**(code **)(*IAISettings::instance + 0x3c))(IAISettings::instance);
      if (iVar1 + 1 <= iVar2) break;
      if (*(int **)(this + iVar2 * 4 + 0x98) != (int *)0x0) {
        (**(code **)(**(int **)(this + iVar2 * 4 + 0x98) + 0x1c))
                  (*(undefined4 *)(this + iVar2 * 4 + 0x98),param_1,extraout_ECX,extraout_ECX);
      }
      iVar2 = iVar2 + 1;
    }
  }
  return;
}

