
/* ==== FUN_0040fd59 @ 0040fd59 ==== 
 * signature: undefined __register FUN_0040fd59(VARIANTARG * param_1, VARIANTARG * param_2, uint param_3)
 * body: 0040fd59-0040fd5b
 */

void FUN_0040fd59(VARIANTARG *param_1,VARIANTARG *param_2,uint param_3)

{
  ushort uVar1;
  DWORD DVar2;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  
  uVar1 = (param_2->n1).n2.vt;
  if ((uVar1 & 0xfff) < 0x14) {
    if (((ushort)param_3 & 0xfff) < 0x14) {
      DVar2 = (**(code **)PTR_DAT_00483b04)();
      FUN_0040f4b0(DVar2,CONCAT22(extraout_var_00,(param_2->n1).n2.vt),param_3);
    }
    else {
      FUN_0040f070(CONCAT22((short)((uint)param_1 >> 0x10),uVar1),param_3);
    }
  }
  else {
    FUN_0040fe48(param_1,param_2,(int *)0x8);
    DVar2 = (**(code **)PTR_DAT_00483b04)();
    FUN_0040f4b0(DVar2,CONCAT22(extraout_var,(param_2->n1).n2.vt),param_3);
  }
  return;
}


