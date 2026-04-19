// Function: FUN_0046ee20
// Address: 0046ee20


void __fastcall FUN_0046ee20(int param_1)

{
  *(undefined4 *)(param_1 + 0x18c) = 0;
  *(undefined4 *)(param_1 + 0x188) = 0;
  *(undefined4 *)(param_1 + 0x198) = 0;
  *(undefined4 *)(param_1 + 0x19c) = 0;
  *(undefined4 *)(param_1 + 0x1a0) = 0;
  if (*(HMODULE *)(param_1 + 8) != (HMODULE)0x0) {
    FreeLibrary(*(HMODULE *)(param_1 + 8));
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return;
}


