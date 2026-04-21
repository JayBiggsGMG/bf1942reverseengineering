/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::SimpleCollisionMesh::create
 * Entry: 0085b088
 * Naming: semantic
 */


/* dice::ref2::geom::SimpleCollisionMesh::create(unsigned int, dice::ref2::IBase*) */

longlong dice::ref2::geom::SimpleCollisionMesh::create(uint param_1,IBase *param_2)

{
  longlong lVar1;
  int *piVar2;
  
  if (param_2 == (IBase *)0x0) {
    piVar2 = operator_new(0x90);
    if (piVar2 != (int *)0x0) {
      *piVar2 = (int)&DAT_00966b88;
      *piVar2 = (int)&DAT_0096ac60;
      piVar2[1] = (int)&DAT_0096afe0;
      piVar2[2] = (int)&DAT_00966b88;
      *piVar2 = (int)&PTR_addRef_0091eb18;
      piVar2[1] = (int)&PTR_addRef_0091eb64;
      piVar2[2] = (int)&PTR_addRef_0091eb94;
      piVar2[3] = 1;
      piVar2[4] = (int)0.0;
      piVar2[5] = (int)0.0;
      piVar2[6] = (int)0.0;
      piVar2[7] = (int)0.0;
      piVar2[8] = (int)0.0;
      piVar2[9] = (int)0.0;
      piVar2[10] = (int)0.0;
      piVar2[0xb] = (int)0.0;
      *(undefined1 *)(piVar2 + 0xc) = 1;
      piVar2[0xd] = 0;
      piVar2[0xe] = 0;
      piVar2[0xf] = 0;
      piVar2[0x10] = 0;
      piVar2[0x11] = 0;
      piVar2[0x12] = 0;
      Bsp::Bsp((Bsp *)(piVar2 + 0x13));
    }
    lVar1 = (**(code **)(*piVar2 + 8))(piVar2,param_1);
    if (lVar1 == 0) {
      (**(code **)(*piVar2 + 4))(piVar2);
    }
  }
  else {
    lVar1 = 0;
  }
  return lVar1;
}


