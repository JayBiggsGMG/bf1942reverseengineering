// Original: __destroy_aux<dice::ref2::geom::StandardMeshBlock*>
// Cleaned: geom::StandardMeshBlock
// Address: 0x083AF800


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void 
   std::__destroy_aux<dice::ref2::geom::StandardMeshBlock*>(dice::ref2::geom::StandardMeshBlock*,
   dice::ref2::geom::StandardMeshBlock*, __false_type) */

void std::__destroy_aux<dice::ref2::geom::StandardMeshBlock*>(string *param_1,string *param_2)

{
  int *piVar1;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x34) {
    piVar1 = *(int **)(param_1 + 0x14);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))(piVar1);
    }
    dice::ref2::SmartItf<dice::ref2::rend::IVertexBlock,&dice::ref2::rend::IID_IVertexBlock>::
    ~SmartItf((SmartItf<dice::ref2::rend::IVertexBlock,&dice::ref2::rend::IID_IVertexBlock> *)
              (param_1 + 8));
    string::~string(param_1);
  }
  return;
}

