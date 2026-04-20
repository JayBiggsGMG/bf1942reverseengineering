/*
 * Program: Battlefield 1942
 * Function: dice::bf::ToneStream::stop
 * Entry: 003cefc8
 * Naming: semantic
 */


/* dice::bf::ToneStream::stop() */

undefined8 __thiscall dice::bf::ToneStream::stop(ToneStream *this)

{
  int iVar1;
  undefined8 uVar2;
  char cVar3;
  
  if (*(int **)(this + 0x58) == (int *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(**(int **)(this + 0x58) + 0x50))();
    _MPEnterCriticalRegion(uVar2,0xffffffff7fffffff);
    iVar1 = *(int *)(this + 0x24);
    if (iVar1 == 1) {
      (**(code **)(**(int **)(this + 0x58) + 0x10))(*(int **)(this + 0x58),1);
    }
    else if (iVar1 < 1) {
      if (-1 < iVar1) {
        (**(code **)(**(int **)(this + 0x58) + 0x10))(*(int **)(this + 0x58),0);
      }
    }
    else if ((iVar1 < 3) && (cVar3 = (**(code **)(**(int **)(this + 0x58) + 0x18))(), cVar3 != '\0')
            ) {
      (**(code **)(**(int **)(this + 0x58) + 0xc))(*(int **)(this + 0x58),0);
    }
    (**(code **)(**(int **)(this + 0x58) + 0x50))();
    _MPExitCriticalRegion();
    uVar2 = 1;
  }
  return uVar2;
}


