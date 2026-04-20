/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::States::setVertexShaderIM
 * Entry: 0083b058
 * Naming: semantic
 */


/* dice::ref2::rend::States::setVertexShaderIM(dice::ref2::rend::IVertexShader*) */

undefined8 dice::ref2::rend::States::setVertexShaderIM(IVertexShader *param_1)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  
  DAT_009b1fbc = param_1;
  if (param_1 == (IVertexShader *)0x0) {
    if ((m_usingSoftwareVertexProcessing != '\0') &&
       ((iVar4 = (**(code **)(*renderer + 0x138))(), iVar4 == 0 ||
        (uVar5 = (**(code **)(*renderer + 0x13c))(), uVar5 < 0x60)))) {
      piVar2 = (int *)(**(code **)(*renderer + 8))(renderer,1100000);
      (**(code **)(*piVar2 + 0x1f0))(piVar2,0);
      m_usingSoftwareVertexProcessing = '\0';
      m_activeVertexShaderHandle = 0;
    }
  }
  else {
    piVar2 = (int *)(**(code **)(*(int *)param_1 + 8))(param_1,0x10c926);
    puVar3 = (undefined4 *)(**(code **)(*piVar2 + 0x18))();
    uVar1 = *puVar3;
    m_activeVertexShaderHandle = uVar1;
    if ((DAT_009b1fbc == (IVertexShader *)0x0) ||
       (iVar4 = (**(code **)(*(int *)DAT_009b1fbc + 0x10))(), *(int *)(iVar4 + 4) == 0)) {
      if (m_usingSoftwareVertexProcessing != '\0') {
        piVar2 = (int *)(**(code **)(*renderer + 8))(renderer,1100000);
        (**(code **)(*piVar2 + 0x1f0))(piVar2,0);
        m_usingSoftwareVertexProcessing = '\0';
      }
    }
    else if ((m_usingSoftwareVertexProcessing == '\0') &&
            ((iVar4 = (**(code **)(*renderer + 0x138))(), iVar4 == 0 ||
             (uVar5 = (**(code **)(*renderer + 0x13c))(), uVar5 < 0x60)))) {
      piVar2 = (int *)(**(code **)(*renderer + 8))(renderer,1100000);
      (**(code **)(*piVar2 + 0x1f0))(piVar2,1);
      m_usingSoftwareVertexProcessing = '\x01';
    }
    (**(code **)(*m_device + 0x130))(m_device,uVar1);
  }
  return 1;
}


