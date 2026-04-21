// Original: ciErrErroneusNicknameHandler
// Cleaned: ciErrErroneusNicknameHandler
// Address: 0x081092F0


void ciErrErroneusNicknameHandler(int param_1)

{
  undefined4 uStack00000008;
  
  if (*(int *)(param_1 + 4) == 0) {
    return;
  }
  uStack00000008 = 1;
  ciNickError();
  return;
}

