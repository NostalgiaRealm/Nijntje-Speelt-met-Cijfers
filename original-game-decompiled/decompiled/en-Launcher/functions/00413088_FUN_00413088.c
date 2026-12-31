
/* ==== FUN_00413088 @ 00413088 ==== 
 * signature: undefined __register FUN_00413088(undefined2 * param_1, BSTR param_2)
 * body: 00413088-00413114
 */

void FUN_00413088(undefined2 *param_1,BSTR param_2)

{
  DWORD DVar1;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  int *in_FS_OFFSET;
  int iStack_38;
  code *pcStack_34;
  int iStack_2c;
  code *pcStack_28;
  undefined1 *puStack_24;
  int local_18;
  VARIANTARG local_14;
  
  puStack_24 = &stack0xfffffffc;
  local_18 = 0;
  pcStack_28 = thunk_FUN_00403bcc;
  iStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_2c;
  pcStack_34 = (code *)0x4130b0;
  VariantInit(&local_14);
  pcStack_34 = thunk_FUN_00403bcc;
  iStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_38;
  DVar1 = (**(code **)PTR_DAT_00483b04)();
  FUN_0040f4b0(DVar1,CONCAT22(extraout_var_00,*param_1),CONCAT22(extraout_var,8));
  FUN_004049e4((BSTR)&local_18,(OLECHAR *)local_14.n1._8_4_);
  FUN_00404ad0(local_18,1,0x7fffffff,param_2);
  *in_FS_OFFSET = (int)&local_14;
  FUN_0040f854(&local_14,&local_14,(int *)0x400);
  return;
}


