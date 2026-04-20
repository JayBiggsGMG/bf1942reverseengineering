// Original: init
// Cleaned: init
// Address: 0x08269870


/* dice::ref2::world::ActiveKitPart::init() */

int __thiscall dice::ref2::world::ActiveKitPart::init(ActiveKitPart *this,EVP_PKEY_CTX *ctx)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  EVP_PKEY_CTX *in_stack_ffffffe8;
  
  SimpleObject::init((SimpleObject *)this,in_stack_ffffffe8);
  pcVar3 = (char *)(*(int *)(this + 0x4c) + 0x1a8);
  iVar1 = std::string::compare(pcVar3);
  if (iVar1 != 0) {
    pcVar3 = (char *)(**(code **)(*objectTemplateManager + 0x1c))
                               (objectTemplateManager,pcVar3,iVar1,iVar1);
    piVar2 = (int *)(**(code **)(*(int *)this + 0x7c))(this);
    iVar1 = 0;
    if (piVar2 != (int *)0x0) {
      iVar1 = (**(code **)(*piVar2 + 8))(piVar2,IID_IPlayerObject,0,0);
    }
    while (iVar1 != 0) {
      if (*(char **)(iVar1 + 0x4c) == pcVar3) {
        *(int *)(this + 0x11c) = iVar1;
        break;
      }
      piVar2 = *(int **)(iVar1 + 0x54);
      iVar1 = 0;
      if (piVar2 != (int *)0x0) {
        iVar1 = (**(code **)(*piVar2 + 8))(piVar2,IID_IPlayerObject,0,0);
      }
    }
  }
  iVar1 = 0;
  if (*(int **)(this + 0xf8) != (int *)0x0) {
    piVar2 = (int *)(**(code **)(**(int **)(this + 0xf8) + 0x10))
                              (*(undefined4 *)(this + 0xf8),0,pcVar3,pcVar3);
    iVar1 = 0;
    if (piVar2 != (int *)0x0) {
      iVar1 = (**(code **)(*piVar2 + 0x14))(piVar2);
    }
  }
  return iVar1;
}

