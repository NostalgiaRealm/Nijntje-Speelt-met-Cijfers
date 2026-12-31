
/* ==== FUN_00412990 @ 00412990 ==== 
 * signature: undefined __register FUN_00412990(undefined2 * param_1, int * param_2)
 * body: 00412990-00412a2c
 */

void FUN_00412990(undefined2 *param_1,int *param_2)

{
  DWORD DVar1;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  int *in_FS_OFFSET;
  LPCWSTR *ppWVar2;
  int iStack_3c;
  code *pcStack_38;
  int iStack_30;
  code *pcStack_2c;
  undefined1 *puStack_28;
  int local_1c;
  LPCWSTR local_18;
  VARIANTARG local_14;
  
  puStack_28 = &stack0xfffffffc;
  local_18 = (LPCWSTR)0x0;
  local_1c = 0;
  pcStack_2c = thunk_FUN_00403bcc;
  iStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_30;
  pcStack_38 = (code *)0x4129bb;
  VariantInit(&local_14);
  pcStack_38 = thunk_FUN_00403bcc;
  iStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_3c;
  DVar1 = (**(code **)PTR_DAT_00483b04)();
  FUN_0040f4b0(DVar1,CONCAT22(extraout_var_00,*param_1),CONCAT22(extraout_var,0x100));
  ppWVar2 = &local_18;
  FUN_004049e4((BSTR)&local_1c,(OLECHAR *)local_14.n1._8_4_);
  FUN_00404ad0(local_1c,1,0x7fffffff,(BSTR)ppWVar2);
  FUN_00404450(param_2,local_18);
  *in_FS_OFFSET = (int)&local_14;
  FUN_0040f854(&local_14,&local_14,(int *)0x400);
  return;
}


