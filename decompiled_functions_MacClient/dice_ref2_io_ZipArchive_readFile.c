/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::ZipArchive::readFile
 * Entry: 0028e8a4
 * Naming: semantic
 */


/* dice::ref2::io::ZipArchive::readFile(std::string const&, void*, unsigned int, unsigned int&) */

ulonglong __thiscall
dice::ref2::io::ZipArchive::readFile
          (ZipArchive *this,string *param_1,void *param_2,uint param_3,uint *param_4)

{
  ushort uVar1;
  int iVar3;
  ulonglong uVar2;
  char cVar5;
  int iVar4;
  ulonglong uVar6;
  undefined1 auStack_10e0 [2];
  undefined2 local_10de;
  undefined2 local_10dc;
  undefined2 local_10da;
  undefined2 local_10d8;
  uint local_10d6;
  uint local_10d2;
  uint local_10ce;
  undefined2 local_10ca;
  undefined2 local_10c8;
  z_stream local_10c0;
  Bytef aBStack_1088 [4232];
  
  *param_4 = 0;
  iVar3 = findEntry(this,param_1);
  if (iVar3 == 0) {
    uVar2 = 0;
  }
  else if (param_3 < *(uint *)(iVar3 + 0x20)) {
    uVar2 = 0;
  }
  else {
    cVar5 = (**(code **)(**(int **)(this + 0x10) + 0x28))
                      (*(int **)(this + 0x10),0,*(undefined4 *)(iVar3 + 0x32));
    if (cVar5 == '\0') {
      uVar2 = 0;
    }
    else {
      iVar4 = (**(code **)(**(int **)(this + 0x10) + 0xc))(*(int **)(this + 0x10),aBStack_1088,4);
      if (iVar4 == 4) {
        iVar4 = (**(code **)(**(int **)(this + 0x10) + 0xc))
                          (*(int **)(this + 0x10),auStack_10e0,0x1a);
        if (iVar4 == 0x1a) {
          local_10de = CONCAT11((undefined1)local_10de,local_10de._0_1_);
          local_10dc = CONCAT11((undefined1)local_10dc,local_10dc._0_1_);
          local_10da = CONCAT11((undefined1)local_10da,local_10da._0_1_);
          local_10d8 = CONCAT11((undefined1)local_10d8,local_10d8._0_1_);
          local_10d6 = local_10d6 << 0x18 | (local_10d6 >> 8 & 0xff) << 0x10 |
                       (local_10d6 >> 0x10 & 0xff) << 8 | local_10d6 >> 0x18;
          local_10d2 = local_10d2 << 0x18 | (local_10d2 >> 8 & 0xff) << 0x10 |
                       (local_10d2 >> 0x10 & 0xff) << 8 | local_10d2 >> 0x18;
          local_10ce = local_10ce << 0x18 | (local_10ce >> 8 & 0xff) << 0x10 |
                       (local_10ce >> 0x10 & 0xff) << 8 | local_10ce >> 0x18;
          local_10ca = CONCAT11((undefined1)local_10ca,local_10ca._0_1_);
          local_10c8 = CONCAT11((undefined1)local_10c8,local_10c8._0_1_);
          cVar5 = (**(code **)(**(int **)(this + 0x10) + 0x28))
                            (*(int **)(this + 0x10),1,(ulonglong)local_10ca + (ulonglong)local_10c8)
          ;
          if (cVar5 == '\0') {
            uVar2 = 0;
          }
          else {
            uVar1 = *(ushort *)(iVar3 + 0x12);
            if (uVar1 == 8) {
              uVar2 = (ulonglong)*(uint *)(iVar3 + 0x1c);
              local_10c0.avail_out = *(uInt *)(iVar3 + 0x20);
              local_10c0.zalloc = (alloc_func)0x0;
              local_10c0.zfree = (free_func)0x0;
              local_10c0.next_out = param_2;
              iVar4 = _inflateInit2_(&local_10c0,-0xf,"1.1.4",0x38);
              if (iVar4 == 0) {
                iVar4 = 0;
                for (; (uVar2 & 0xffffffff) != 0; uVar2 = uVar2 - uVar6) {
                  uVar6 = 0x1060;
                  if ((uVar2 & 0xffffffff) < 0x1061) {
                    uVar6 = uVar2;
                  }
                  local_10c0.next_in = aBStack_1088;
                  local_10c0.avail_in =
                       (**(code **)(**(int **)(this + 0x10) + 0xc))
                                 (*(int **)(this + 0x10),aBStack_1088,uVar6);
                  iVar4 = 4;
                  if ((uVar6 & 0xffffffff) < (uVar2 & 0xffffffff)) {
                    iVar4 = 1;
                  }
                  iVar4 = _inflate(&local_10c0,iVar4);
                }
                _inflateEnd(&local_10c0);
                if ((iVar4 == 1) ||
                   (((iVar4 == -5 && ((uVar2 & 0xffffffff) == 0)) && (local_10c0.avail_out == 0))))
                {
                  uVar2 = 1;
                  *param_4 = *(uint *)(iVar3 + 0x20);
                }
                else {
                  uVar2 = 0;
                }
              }
              else {
                uVar2 = 0;
              }
            }
            else if ((uVar1 < 8) && (uVar1 == 0)) {
              uVar2 = (**(code **)(**(int **)(this + 0x10) + 0xc))
                                (*(int **)(this + 0x10),param_2,*(undefined4 *)(iVar3 + 0x1c));
              *param_4 = (uint)uVar2;
              uVar2 = ((-uVar2 | uVar2) << 0x20) >> 0x3f;
            }
            else {
              uVar2 = 0;
            }
          }
        }
        else {
          uVar2 = 0;
        }
      }
      else {
        uVar2 = 0;
      }
    }
  }
  return uVar2;
}


