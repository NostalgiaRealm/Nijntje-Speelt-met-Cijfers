
/* ==== FUN_00414981 @ 00414981 ==== 
 * signature: undefined __register FUN_00414981(int * param_1, undefined4 * param_2, LPCSTR param_3)
 * body: 00414981-00414983
 */

void FUN_00414981(int *param_1,undefined4 *param_2,LPCSTR param_3)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  LPCWSTR pWStack_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  pWStack_8 = (LPCWSTR)0x0;
  pcStack_1c = thunk_FUN_00403bcc;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  FUN_00404a20((BSTR)&pWStack_8,param_3);
  FUN_00414a08(param_1,param_2,pWStack_8);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_004149d3;
  pcStack_1c = (code *)0x4149cb;
  FUN_004048d4(&pWStack_8);
  return;
}


