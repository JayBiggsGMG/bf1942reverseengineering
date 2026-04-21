// Original: setLodRange
// Cleaned: setLodRange
// Address: 0x083970B0


/* dice::ref2::geom::HelperClass::setLodRange(int, float, int, float, int, float) */

void __thiscall
dice::ref2::geom::HelperClass::setLodRange
          (HelperClass *this,int param_1,float param_2,int param_3,float param_4,int param_5,
          float param_6)

{
  int *piVar1;
  
  piVar1 = (int *)getStandardMeshTemplate();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x28))(piVar1,param_1,param_2,piVar1);
    (**(code **)(*piVar1 + 0x28))(piVar1,param_3,param_4);
    (**(code **)(*piVar1 + 0x28))(piVar1,param_5,param_6);
  }
  return;
}

