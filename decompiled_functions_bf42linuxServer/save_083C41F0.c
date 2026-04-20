// Original: save
// Cleaned: save
// Address: 0x083C41F0


/* dice::ref2::geom::TreeMeshTemplate::save() */

undefined4 __thiscall dice::ref2::geom::TreeMeshTemplate::save(TreeMeshTemplate *this)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  size_t sVar4;
  undefined4 uVar5;
  void *__buf;
  int *piVar6;
  IStream *pIVar7;
  undefined *puVar8;
  IStream *__n;
  int local_3c [4];
  IStream *local_2c;
  
  std::string::string((string *)local_3c,(string *)(this + 0xb4));
  sVar4 = strlen(".tm");
  puVar8 = &DAT_0869df5f;
  std::string::append((char *)local_3c,0x869df5f);
  local_2c = (IStream *)
             (**(code **)(*io::fileManager + 0xc))
                       (io::fileManager,(string *)local_3c,0,2,0,puVar8,sVar4);
  LOCK();
  piVar6 = (int *)(local_3c[0] + -4);
  iVar1 = *piVar6;
  *piVar6 = *piVar6 + -1;
  UNLOCK();
  if (iVar1 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
  }
  uVar5 = 0;
  if (local_2c != (IStream *)0x0) {
    __n = (IStream *)0x0;
    io::write((int)local_2c,(void *)0x3,0);
    io::write((int)local_2c,(void *)0x0,(size_t)__n);
    io::write((int)local_2c,*(void **)(this + 0xb8),(size_t)__n);
    io::write((int)local_2c,this + 0x48,(size_t)__n);
    io::write((int)local_2c,this + 0x6c,(size_t)__n);
    io::write<dice::ref2::geom::TreeMeshTemplate::Block>(local_2c,(vector *)(this + 0x18));
    pIVar7 = local_2c;
    io::write<dice::ref2::geom::TreeMeshTemplate::Block>(local_2c,(vector *)(this + 0x24));
    io::write<dice::ref2::geom::TreeMeshTemplate::Block>(local_2c,(vector *)(this + 0x30));
    piVar6 = (int *)0x0;
    io::write<dice::ref2::geom::TreeMeshTemplate::Block>(local_2c,(vector *)(this + 0x3c));
    if ((*(int *)(this + 0x158) - *(int *)(this + 0x154) >> 2 != 0) &&
       (piVar2 = *(int **)(*(int *)(this + 0x154) + *(int *)(this + 0x150) * 4),
       piVar2 != (int *)0x0)) {
      piVar6 = (int *)(**(code **)(*piVar2 + 8))(piVar2,io::IID_IStreamPersist,pIVar7,pIVar7);
      __n = pIVar7;
    }
    pIVar7 = local_2c;
    if (piVar6 == (int *)0x0) {
      io::write((int)local_2c,(void *)0x0,0);
    }
    else {
      __buf = (void *)(**(code **)(*piVar6 + 0xc))(piVar6);
      io::write((int)pIVar7,__buf,(size_t)__n);
      cVar3 = (**(code **)(*piVar6 + 0x14))(piVar6,local_2c);
      if (cVar3 == '\0') {
        if (local_2c != (IStream *)0x0) {
          (**(code **)(*(int *)local_2c + 4))(local_2c);
        }
        return 0;
      }
    }
    io::writeBytes<dice::ref2::geom::VertexDifNormal2SetTex2D>(local_2c,(vector *)(this + 0x130));
    io::writeBytes<unsigned_short>(local_2c,(vector *)(this + 0x13c));
    if (local_2c != (IStream *)0x0) {
      (**(code **)(*(int *)local_2c + 4))(local_2c);
    }
    uVar5 = 1;
  }
  return uVar5;
}

