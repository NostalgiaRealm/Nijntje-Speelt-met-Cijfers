
/* ==== FUN_00410a6c @ 00410a6c ==== 
 * signature: uint __register FUN_00410a6c(VARIANTARG * param_1)
 * body: 00410a6c-00410b16
 */

uint FUN_00410a6c(VARIANTARG *param_1)

{
  int iVar1;
  DWORD DVar2;
  uint extraout_ECX;
  undefined4 extraout_EDX;
  uint uStackY_30;
  VARIANTARG local_14;
  
  VariantInit(&local_14);
  uStackY_30 = 3;
  iVar1 = (**(code **)PTR_DAT_00483b04)();
  if (iVar1 != 0) {
    DVar2 = (**(code **)PTR_DAT_00483b04)();
    if (DVar2 == 0) {
      uStackY_30 = FUN_00402b20();
    }
    else if (DVar2 == 0x80020005) {
      uStackY_30 = FUN_004112cc(param_1,extraout_EDX,extraout_ECX);
      uStackY_30 = uStackY_30 & 0x7f;
    }
    else {
      FUN_0040f4b0(DVar2,CONCAT22((short)((uint)extraout_EDX >> 0x10),(param_1->n1).n2.vt),
                   CONCAT22((short)(extraout_ECX >> 0x10),0x14));
      uStackY_30 = 0;
    }
  }
  return uStackY_30;
}


