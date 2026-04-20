/*
 * Program: Battlefield 1942
 * Function: dice::mills::pc::Driver::initialize
 * Entry: 0021f2bc
 * Naming: semantic
 */


/* dice::mills::pc::Driver::initialize(HWND__*, dice::mills::IFileStreamIn*) */

undefined8 __thiscall
dice::mills::pc::Driver::initialize(Driver *this,HWND__ *param_1,IFileStreamIn *param_2)

{
  longlong lVar1;
  int iVar3;
  undefined8 uVar2;
  undefined4 local_40;
  undefined4 local_3c;
  
  lVar1 = (longlong)(int)this;
  *(HWND__ **)(this + 0x6c) = param_1;
  *(IFileStreamIn **)(this + 0x70) = param_2;
  iVar3 = _DirectSoundCreate8(&_DSDEVID_DefaultPlayback,lVar1 + 4,0);
  if (iVar3 < 0) {
    uVar2 = 0;
  }
  else {
    iVar3 = (**(code **)(**(int **)(this + 4) + 0x18))
                      (*(int **)(this + 4),*(undefined4 *)(this + 0x6c),3);
    if (iVar3 < 0) {
      (**(code **)(**(int **)(this + 4) + 8))();
      *(undefined4 *)(this + 4) = 0;
      uVar2 = 0;
    }
    else {
      _memset(this + 0xc,0,0x60);
      *(undefined4 *)(this + 0xc) = 0x60;
      iVar3 = (**(code **)(**(int **)(this + 4) + 0x10))(*(int **)(this + 4),lVar1 + 0xc);
      if (iVar3 < 0) {
        (**(code **)(**(int **)(this + 4) + 8))();
        *(undefined4 *)(this + 4) = 0;
        uVar2 = 0;
      }
      else {
        _memset(&local_40,0,0x24);
        local_40 = 0x24;
        local_3c = 0x11;
        iVar3 = (**(code **)(**(int **)(this + 4) + 0xc))(*(int **)(this + 4),&local_40,lVar1 + 8,0)
        ;
        if (iVar3 < 0) {
          (**(code **)(**(int **)(this + 4) + 8))();
          *(undefined4 *)(this + 4) = 0;
          uVar2 = 0;
        }
        else {
          uVar2 = 1;
        }
      }
    }
  }
  return uVar2;
}


