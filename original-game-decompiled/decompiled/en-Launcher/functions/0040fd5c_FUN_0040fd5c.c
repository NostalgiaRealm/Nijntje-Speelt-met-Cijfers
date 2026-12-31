
/* ==== FUN_0040fd5c @ 0040fd5c ==== 
 * signature: undefined __register FUN_0040fd5c(undefined4 param_1, ushort * param_2, uint param_3)
 * body: 0040fd5c-0040fdd8
 */

void FUN_0040fd5c(VARIANTARG *param_1,ushort *param_2,uint param_3)

{
  DWORD DVar1;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  
  if ((*param_2 & 0xfff) < 0x14) {
    if (((ushort)param_3 & 0xfff) < 0x14) {
      DVar1 = (**(code **)PTR_DAT_00483b04)();
      FUN_0040f4b0(DVar1,CONCAT22(extraout_var_00,*param_2),param_3);
    }
    else {
      FUN_0040f070(CONCAT22((short)((uint)param_1 >> 0x10),*param_2),param_3);
    }
  }
  else {
    FUN_0040fe48(param_1,(VARIANTARG *)param_2,(int *)0x8);
    DVar1 = (**(code **)PTR_DAT_00483b04)();
    FUN_0040f4b0(DVar1,CONCAT22(extraout_var,*param_2),param_3);
  }
  return;
}


