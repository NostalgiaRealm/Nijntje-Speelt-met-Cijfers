
/* ==== FUN_0041d264 @ 0041d264 ==== 
 * signature: undefined __register FUN_0041d264(int param_1, uint * param_2)
 * body: 0041d264-0041d2a8
 */

void FUN_0041d264(int param_1,uint *param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  uint *local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_8 = (uint *)0x0;
  pcStack_18 = thunk_FUN_00403bcc;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  FUN_0040608c((LPCSTR)param_2,(int *)&local_8);
  FUN_0041d1cc(param_1,param_2,local_8);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0041d2b0;
  pcStack_18 = (code *)0x41d2a8;
  FUN_004041c8((int *)&local_8);
  return;
}


