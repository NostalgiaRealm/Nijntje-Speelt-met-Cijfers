
/* ==== FUN_0040f65c @ 0040f65c ==== 
 * signature: undefined __register FUN_0040f65c(VARIANTARG * param_1, undefined4 param_2, undefined1 * param_3)
 * body: 0040f65c-0040f7d7
 */

void FUN_0040f65c(VARIANTARG *param_1,undefined4 param_2,undefined1 *param_3)

{
  ushort uVar1;
  uint uVar2;
  DWORD DVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 *extraout_ECX;
  undefined1 *extraout_ECX_00;
  int *extraout_ECX_01;
  undefined1 *extraout_ECX_02;
  undefined1 *puVar7;
  VARIANTARG *pVVar8;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  VARIANTARG *extraout_EDX_02;
  int iVar9;
  VARIANTARG *local_318;
  uint local_314;
  int local_310;
  SAFEARRAY *local_30c;
  VARIANTARG *local_308;
  undefined4 local_304;
  undefined4 local_300 [127];
  VARIANTARG local_104 [16];
  
  local_308 = param_1;
  if ((*(byte *)((int)&param_1->n1 + 1) & 0x20) == 0) {
    FUN_0040f4a4(0x80070057);
    param_3 = extraout_ECX;
  }
  uVar1 = (local_308->n1).n2.vt;
  if ((uVar1 & 0xfff) == 0xc) {
    if ((uVar1 & 0x4000) == 0) {
      local_30c = *(SAFEARRAY **)((int)&local_308->n1 + 8);
    }
    else {
      local_30c = (SAFEARRAY *)**(int **)((int)&local_308->n1 + 8);
    }
    uVar2 = (uint)local_30c->cDims;
    pVVar8 = local_308;
    local_314 = uVar2;
    if (-1 < (int)(uVar2 - 1)) {
      iVar9 = 0;
      puVar4 = &local_304;
      do {
        DVar3 = SafeArrayGetLBound(local_30c,iVar9 + 1,puVar4 + 1);
        FUN_0040f4a4(DVar3);
        DVar3 = SafeArrayGetUBound(local_30c,iVar9 + 1,&local_310);
        FUN_0040f4a4(DVar3);
        pVVar8 = (VARIANTARG *)((local_310 - puVar4[1]) + 1);
        *puVar4 = pVVar8;
        iVar9 = iVar9 + 1;
        puVar4 = puVar4 + 2;
        uVar2 = uVar2 - 1;
        param_3 = extraout_ECX_00;
      } while (uVar2 != 0);
    }
    if (-1 < (int)(local_314 - 1)) {
      puVar4 = local_300;
      pVVar8 = local_104;
      uVar2 = local_314;
      do {
        param_3 = (undefined1 *)*puVar4;
        *(undefined1 **)&pVVar8->n1 = param_3;
        pVVar8 = (VARIANTARG *)((int)&pVVar8->n1 + 4);
        puVar4 = puVar4 + 2;
        uVar2 = uVar2 - 1;
      } while (uVar2 != 0);
    }
    do {
      iVar9 = local_314 - 1;
      puVar7 = &stack0xfffffffc;
      uVar5 = FUN_0040f5d0(iVar9,pVVar8,param_3,(int)&stack0xfffffffc);
      uVar6 = extraout_EDX;
      if ((char)uVar5 != '\0') {
        DVar3 = SafeArrayPtrOfIndex(local_30c,(LONG *)local_104,&local_318);
        FUN_0040f4a4(DVar3);
        FUN_0040f854(local_318,extraout_EDX_00,extraout_ECX_01);
        puVar7 = extraout_ECX_02;
        uVar6 = extraout_EDX_01;
      }
      param_3 = &stack0xfffffffc;
      uVar6 = FUN_0040f600(iVar9,uVar6,puVar7,(int)&stack0xfffffffc);
      pVVar8 = extraout_EDX_02;
    } while ((char)uVar6 != '\0');
  }
  DVar3 = VariantClear(local_308);
  FUN_0040f4a4(DVar3);
  return;
}


