// Original: iostream
// Cleaned: iostream
// Address: 0x080606E0


/* std::iostream::iostream(std::streambuf*) */

void __thiscall std::iostream::iostream(iostream *this,streambuf *param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  *(int *)this = iVar1;
  *(undefined4 *)(this + *(int *)(iVar1 + -0xc)) = *(undefined4 *)(param_1 + 8);
  ios::init((EVP_PKEY_CTX *)(this + *(int *)(*(int *)this + -0xc)));
  *(undefined4 *)(this + 4) = 0;
  iVar1 = *(int *)(param_1 + 0xc);
  *(int *)(this + 8) = iVar1;
  *(undefined4 *)(this + *(int *)(iVar1 + -0xc) + 8) = *(undefined4 *)(param_1 + 0x10);
  ios::init((EVP_PKEY_CTX *)(this + *(int *)(*(int *)(this + 8) + -0xc) + 8));
  iVar1 = *(int *)param_1;
  *(int *)this = iVar1;
  *(undefined4 *)(this + *(int *)(iVar1 + -0xc)) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 0x18);
  return;
}

