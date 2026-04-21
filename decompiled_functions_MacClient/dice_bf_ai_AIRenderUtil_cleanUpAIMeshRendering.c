/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIRenderUtil::cleanUpAIMeshRendering
 * Entry: 00727ddc
 * Naming: semantic
 */


/* dice::bf::ai::AIRenderUtil::cleanUpAIMeshRendering() */

void dice::bf::ai::AIRenderUtil::cleanUpAIMeshRendering(void)

{
  if (aiMeshData != (undefined4 *)0x0) {
    (**(code **)(*(int *)*aiMeshData + 4))();
    if ((int *)aiMeshData[1] != (int *)0x0) {
      (**(code **)(*(int *)aiMeshData[1] + 4))();
    }
    operator_delete(aiMeshData);
    aiMeshData = (undefined4 *)0x0;
  }
  return;
}


