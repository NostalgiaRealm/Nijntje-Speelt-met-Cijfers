
/* ==== FUN_004137cc @ 004137cc ==== 
 * signature: undefined __register FUN_004137cc(int * param_1, VARIANTARG * param_2)
 * body: 004137cc-00413835
 */

void FUN_004137cc(int *param_1,VARIANTARG *param_2)

{
  undefined2 extraout_var;
  int *extraout_ECX;
  undefined2 extraout_var_00;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_28;
  code *pcStackY_24;
  int *piVar1;
  _union_2683 local_14;
  
  piVar1 = (int *)&stack0xfffffffc;
  pcStackY_24 = (code *)0x4137e1;
  VariantInit((VARIANTARG *)&local_14.n2);
  pcStackY_24 = thunk_FUN_00403bcc;
  uStackY_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_28;
  FUN_0040fb7c((VARIANTARG *)&local_14.n2,param_2,extraout_ECX);
  (*DAT_00484818)(&local_14);
  if (local_14.n2.vt != 0xd) {
    FUN_0040f070(CONCAT22(extraout_var,0x101),CONCAT22(extraout_var_00,0xd));
  }
  FUN_00405c30(param_1,(int *)local_14._8_4_);
  *in_FS_OFFSET = uStackY_28;
  pcStackY_24 = (code *)0x413835;
  FUN_0040f854((VARIANTARG *)&local_14.n2,uStackY_28,piVar1);
  return;
}


