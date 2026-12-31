
/* ==== FUN_0040608c @ 0040608c ==== 
 * signature: undefined __register FUN_0040608c(LPCSTR param_1, int * param_2)
 * body: 0040608c-004060ce
 */

void FUN_0040608c(LPCSTR param_1,int *param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  int *local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_8 = (int *)0x0;
  pcStack_18 = thunk_FUN_00403bcc;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  FUN_00404a20((BSTR)&local_8,param_1);
  FUN_00405f3c(local_8,param_2);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_004060d6;
  pcStack_18 = (code *)0x4060ce;
  FUN_004048d4(&local_8);
  return;
}


