/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::DX8BlockManager::getNativeVertexInfoFromEngineFormat
 * Entry: 0025030c
 * Naming: semantic
 */


/* dice::ref2::rend::DX8BlockManager::getNativeVertexInfoFromEngineFormat(unsigned int,
   dice::ref2::rend::NATIVEVERTEXINFO&) */

void __thiscall
dice::ref2::rend::DX8BlockManager::getNativeVertexInfoFromEngineFormat
          (DX8BlockManager *this,uint param_1,NATIVEVERTEXINFO *param_2)

{
  uint uVar1;
  string asStack_c0 [12];
  string asStack_b4 [12];
  Debug aDStack_a8 [32];
  ostream aoStack_88 [136];
  
  uVar1 = 0;
  *(undefined4 *)param_2 = 0;
  *(undefined4 *)(param_2 + 4) = 0;
  *(undefined4 *)(param_2 + 8) = 0;
  if ((param_1 & 1) != 0) {
    *(uint *)param_2 = *(uint *)param_2 | 2;
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 0xc;
    *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 0xc;
  }
  if ((param_1 & 4) != 0) {
    *(uint *)param_2 = *(uint *)param_2 | 4;
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 0x10;
    *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 0x10;
  }
  if ((param_1 & 0x200000) != 0) {
    *(uint *)param_2 = *(uint *)param_2 | 6;
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 4;
    *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 4;
  }
  if ((param_1 & 0x400000) != 0) {
    *(uint *)param_2 = *(uint *)param_2 | 8;
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 8;
    *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 8;
  }
  if ((param_1 & 0x800000) != 0) {
    *(uint *)param_2 = *(uint *)param_2 | 10;
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 0xc;
    *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 0xc;
  }
  if ((param_1 & 0x1000000) != 0) {
    *(uint *)param_2 = *(uint *)param_2 | 0xc;
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 0x10;
    *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 0x10;
  }
  if ((param_1 & 0x20000000) != 0) {
    *(uint *)param_2 = *(uint *)param_2 | 4;
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 4;
    *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 4;
  }
  if ((param_1 & 0x10) != 0) {
    *(uint *)param_2 = *(uint *)param_2 | 0x10;
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 0xc;
    *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 0xc;
  }
  if ((param_1 & 0x40) != 0) {
    *(uint *)param_2 = *(uint *)param_2 | 0x40;
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 4;
    *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 4;
  }
  if ((param_1 & 0x100) != 0) {
    *(uint *)param_2 = *(uint *)param_2 | 0x80;
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 4;
    *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 4;
  }
  if ((param_1 & 0x200) == 0) {
    if ((param_1 & 0x400) == 0) {
      if ((param_1 & 0x800) == 0) {
        if ((param_1 & 0x2000000) != 0) {
          uVar1 = 1;
          *(uint *)param_2 = *(uint *)param_2 | 0x20000;
          *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 0x10;
          *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 0x10;
        }
      }
      else {
        uVar1 = 1;
        *(uint *)param_2 = *(uint *)param_2 | 0x10000;
        *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 0xc;
        *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 0xc;
      }
    }
    else {
      uVar1 = 1;
      *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 8;
      *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 8;
    }
  }
  else {
    uVar1 = 1;
    *(uint *)param_2 = *(uint *)param_2 | 0x30000;
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 4;
    *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 4;
  }
  if ((param_1 & 0x1000) == 0) {
    if ((param_1 & 0x2000) == 0) {
      if ((param_1 & 0x4000) == 0) {
        if ((param_1 & 0x4000000) != 0) {
          uVar1 = uVar1 + 1;
          *(uint *)param_2 = *(uint *)param_2 | 0x80000;
          *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 0x10;
          *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 0x10;
        }
      }
      else {
        uVar1 = uVar1 + 1;
        *(uint *)param_2 = *(uint *)param_2 | 0x40000;
        *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 0xc;
        *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 0xc;
      }
    }
    else {
      uVar1 = uVar1 + 1;
      *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 8;
      *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 8;
    }
  }
  else {
    uVar1 = uVar1 + 1;
    *(uint *)param_2 = *(uint *)param_2 | 0xc0000;
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 4;
    *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 4;
  }
  if ((param_1 & 0x8000) == 0) {
    if ((param_1 & 0x10000) == 0) {
      if ((param_1 & 0x20000) == 0) {
        if ((param_1 & 0x8000000) != 0) {
          uVar1 = uVar1 + 1;
          *(uint *)param_2 = *(uint *)param_2 | 0x200000;
          *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 0x10;
          *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 0x10;
        }
      }
      else {
        uVar1 = uVar1 + 1;
        *(uint *)param_2 = *(uint *)param_2 | 0x100000;
        *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 0xc;
        *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 0xc;
      }
    }
    else {
      uVar1 = uVar1 + 1;
      *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 8;
      *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 8;
    }
  }
  else {
    uVar1 = uVar1 + 1;
    *(uint *)param_2 = *(uint *)param_2 | 0x300000;
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 4;
    *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 4;
  }
  if ((param_1 & 0x40000) == 0) {
    if ((param_1 & 0x80000) == 0) {
      if ((param_1 & 0x100000) == 0) {
        if ((param_1 & 0x10000000) != 0) {
          uVar1 = uVar1 + 1;
          *(uint *)param_2 = *(uint *)param_2 | 0x800000;
          *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 0x10;
          *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 0x10;
        }
      }
      else {
        uVar1 = uVar1 + 1;
        *(uint *)param_2 = *(uint *)param_2 | 0x400000;
        *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 0xc;
        *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 0xc;
      }
    }
    else {
      uVar1 = uVar1 + 1;
      *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 8;
      *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 8;
    }
  }
  else {
    uVar1 = uVar1 + 1;
    *(uint *)param_2 = *(uint *)param_2 | 0xc00000;
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 4;
    *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 4;
  }
  if (uVar1 == 3) {
    *(uint *)param_2 = *(uint *)param_2 | 0x300;
  }
  else if (uVar1 < 3) {
    if (uVar1 == 1) {
      *(uint *)param_2 = *(uint *)param_2 | 0x100;
    }
    else if (uVar1 != 0) {
      *(uint *)param_2 = *(uint *)param_2 | 0x200;
    }
  }
  else if (uVar1 == 5) {
    std::string::string(asStack_c0,"");
    std::string::string(asStack_b4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_c0,0,asStack_b4);
    std::operator<<(aoStack_88,"Feeeeel!");
    Debug::~Debug(aDStack_a8);
    std::string::~string(asStack_b4);
    std::string::~string(asStack_c0);
  }
  else if (uVar1 < 5) {
    *(uint *)param_2 = *(uint *)param_2 | 0x400;
  }
  return;
}


