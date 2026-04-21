/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::SimpleGeom::~SimpleGeom
 * Entry: 00322000
 * Naming: semantic
 */


/* dice::ref2::geom::SimpleGeom::~SimpleGeom() */

void __thiscall dice::ref2::geom::SimpleGeom::~SimpleGeom(SimpleGeom *this)

{
  *(undefined ***)this = &PTR_addRef_00920efc;
  *(undefined ***)(this + 4) = &PTR_addRef_00920f6c;
  *(undefined ***)(this + 8) = &PTR_addRef_00920f88;
  if (mBoxVertexBlock != (int *)0x0) {
    (**(code **)(*mBoxVertexBlock + 4))();
    mBoxVertexBlock = (int *)0x0;
  }
  if (*(SimpleGeomTemplate **)(this + 0x3c) != (SimpleGeomTemplate *)0x0) {
    SimpleGeomTemplate::remove(*(SimpleGeomTemplate **)(this + 0x3c),this);
    (**(code **)(**(int **)(this + 0x3c) + 4))();
  }
  if (*(int **)(this + 0x88) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x88) + 4))();
  }
  if (*(int **)(this + 0x84) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x84) + 4))();
  }
  if (*(int **)(this + 0x80) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x80) + 4))();
  }
  if (*(int **)(this + 0x38) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x38) + 4))();
  }
  std::string::~string((string *)(this + 0x2c));
  operator_delete(this);
  return;
}


